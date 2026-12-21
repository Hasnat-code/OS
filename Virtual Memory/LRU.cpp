#include <iostream>
using namespace std;

int main() {
    int frames[10], pages[50], lastUsed[10];
    int f, n, faults = 0;

    cin >> f >> n;
    for (int i = 0; i < n; i++)
        cin >> pages[i];

    for (int j = 0; j < f; j++) {
        frames[j] = -1;
        lastUsed[j] = -1;
    }

    for (int i = 0; i < n; i++) {
        int hitIdx = -1;
        for (int j = 0; j < f; j++) {
            if (frames[j] == pages[i]) {
                hitIdx = j;
                break;
            }
        }

        if (hitIdx != -1) {
            lastUsed[hitIdx] = i; // update on hit
        } else {
            int victim = -1;
            for (int j = 0; j < f; j++) {
                if (frames[j] == -1) { // empty slot
                    victim = j;
                    break;
                }

                if (victim == -1 || lastUsed[j] < lastUsed[victim]) { // LRU rule
                    victim = j;
                }
            }

            frames[victim] = pages[i];
            lastUsed[victim] = i; // record on load
            faults++;
        }

        cout << "P" << pages[i] << (hitIdx != -1 ? " Hit\n" : " Fault\n");
    }

    cout << "Faults: " << faults << endl;
    return 0;
}