
#include <iostream>
#include <climits>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int at[20], bt[20], rt[20];
    int ct[20], tat[20], wt[20];

    for (int i = 0; i < n; i++) {
        cout << "Enter Arrival Time and Burst Time of P"
             << i + 1 << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];
    }

    int completed = 0, time = 0;

    while (completed < n) {
        int shortest = -1;
        int minRT = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0 &&
                rt[i] < minRT) {
                minRT = rt[i];
                shortest = i;
            }
        }

        if (shortest == -1) {
            time++;
            continue;
        }

        rt[shortest]--;
        time++;

        if (rt[shortest] == 0) {
            completed++;
            ct[shortest] = time;
        }
    }

    float totalWT = 0, totalTAT = 0;

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";

    for (int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        totalWT += wt[i];
        totalTAT += tat[i];

        cout << "P" << i + 1 << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;
    }

    cout << fixed << setprecision(2);
    cout << "\nAverage Waiting Time = "
         << totalWT / n;

    cout << "\nAverage Turnaround Time = "
         << totalTAT / n << endl;

    return 0;
}

