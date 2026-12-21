
#include <iostream>
using namespace std;

int main() {
    int block[10], process[10];
    int n, m;

    cout << "Enter number of blocks: ";
    cin >> n;

    cout << "Enter block sizes:\n";
    for (int i = 0; i < n; i++)
        cin >> block[i];

    cout << "Enter number of processes: ";
    cin >> m;

    cout << "Enter process sizes:\n";
    for (int i = 0; i < m; i++)
        cin >> process[i];

    for (int i = 0; i < m; i++) {
        int worst = -1;

        for (int j = 0; j < n; j++) {
            if (block[j] >= process[i]) {
                if (worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }

        if (worst != -1) {
            cout << "P" << i + 1
                 << " allocated to Block " << worst + 1 << endl;

            block[worst] -= process[i];
        }
        else {
            cout << "P" << i + 1 << " Not Allocated\n";
        }
    }

    return 0;
}
