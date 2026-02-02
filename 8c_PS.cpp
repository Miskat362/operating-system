// PS (Priority Scheduling) CPU Scheduling Algorithm Implementation in C++
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, i, j;
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    int bt[n], pr[n], p[n], wt[n] = {0}, tat[n];
    float total_wt = 0, total_tat = 0;

    // Input burst time and priority
    printf("Enter Burst Time and Priority:\n");
    for (int i = 0; i < n; i++) {
        printf("P%d BT Priority: ", i + 1);
        scanf("%d %d", &bt[i], &pr[i]);
        p[i] = i + 1;   // Process ID
    }
    // Sort processes by priority (lower value = higher priority)
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (pr[i] > pr[j]) {
                swap(pr[i], pr[j]);
                swap(bt[i], bt[j]);
                swap(p[i], p[j]);
            }
        }
    }
    // Calculate waiting time
    for (i = 1; i < n; i++) {
        wt[i] = wt[i - 1] + bt[i - 1];
        total_wt += wt[i];
    }
    // Calculate turnaround time
    for (i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        total_tat += tat[i];
    }
    // Display result
    printf("\n -- Solution -- \nP\tBT\tPR\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n", p[i], bt[i], pr[i], wt[i], tat[i]);
    }
    printf("\nAverage WT = %.2f", total_wt / n);
    printf("\nAverage TAT = %.2f\n", total_tat / n);

    return 0;
}