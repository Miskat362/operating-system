// SJF (Shortest Job First) Scheduling Algorithm Implementation in C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, i, j;
    printf("Enter number of Process: ");
    scanf("%d", &n);

    int p[n], bt[n], tat[n], wt[n] = {0};
    float total_tat = 0, total_wt = 0;

    printf("Enter Brust Time for : \n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);
        p[i] = i + 1;
    }
    // SJF logic
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (bt[i] > bt[j]) {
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
    // Output solution
    printf("\n == Solution == \nProcess\tBT\tTAT\tWT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", p[i], bt[i], tat[i], wt[i]);
    }
    printf("\nAverage Turnaround Time : %.2f", total_tat / n);
    printf("\nAverage Waiting Time : %.2f\n", total_wt / n);

    return 0;
}