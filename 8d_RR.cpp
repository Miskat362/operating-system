// RR (Round Robin) Scheduling Algorithm Implementation in C++
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, tq;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rem_bt[n], wt[n], tat[n], p[n];
    int total_wt = 0, total_tat = 0;

    printf("Enter time quantum: ");
    scanf("%d", &tq);

    printf("Enter burst times:\n");
    for (int i = 0; i < n; i++) {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];   // remaining burst time
        p[i] = i + 1;
        wt[i] = 0;
    }
    int time = 0;
    // Round Robin logic
    while (1) {
        int done = 1;
        for (int i = 0; i < n; i++) {
            if (rem_bt[i] > 0) {
                done = 0;
                if (rem_bt[i] > tq) {
                    time += tq;
                    rem_bt[i] -= tq;
                } else {
                    time += rem_bt[i];
                    wt[i] = time - bt[i];
                    rem_bt[i] = 0;
                }
            }
        }
        if (done == 1)
            break;
    }
    // Turnaround time
    for (int i = 0; i < n; i++) {
        tat[i] = bt[i] + wt[i];
        total_wt += wt[i];
        total_tat += tat[i];
    }
    // Output
    printf("\n -- Solution -- \nP\tBT\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n",p[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAverage WT = %.2f", (float)total_wt / n);
    printf("\nAverage TAT = %.2f\n", (float)total_tat / n);

    return 0;
}
