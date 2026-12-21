#include <iostream>
using namespace std;

int main() {
    int frames[10], pages[50], loadedAt[10];
    int f, n, faults = 0;

    cin >> f >> n;
    for (int i = 0; i < n; i++) 
        cin >> pages[i];

    for (int j = 0; j < f; j++) {
        frames[j] = -1;
        loadedAt[j] = -1;
    }

    for (int i = 0; i < n; i++) {
        bool hit = false;
        for (int j = 0; j < f; j++) {
            if (frames[j] == pages[i]) {
                hit = true;
                break;
            }
        }

        if (!hit) {
            int victim = -1;
            for (int j = 0; j < f; j++) {
                if (frames[j] == -1) { // empty slot
                    victim = j;
                    break;
                }

                if (victim == -1 || loadedAt[j] < loadedAt[victim]) { // FIFO rule
                    victim = j;
                }
            }

            frames[victim] = pages[i];
            loadedAt[victim] = i; // recorded once on load
            faults++;
        }

        cout << "P" << pages[i] << (hit ? " Hit\n" : " Fault\n");
    }

    cout << "Faults: " << faults << endl;
}