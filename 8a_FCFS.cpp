// FCFS (First Come First Serve) Scheduling Algorithm Implementation in C++
#include<bits/stdc++.h>
using namespace std;

int main() {
    int p[10] = {0}, at[10] = {0}, bt[10] = {0}, tat[10] = {0}, wt[10] = {0}, ct[10] = {0};
    float total_tat = 0, total_wt = 0;
    int n, i, j, temp, sum = 0;

    printf("Enter number of Process: ");
    scanf("%d", &n);

    printf("Enter Process Sequence (P): ");
    for(i=0; i<n; i++) {
        scanf("%d", &p[i]);
    }
    printf("Enter Arival Time (AT): ");
    for(i=0; i<n; i++) {
        scanf("%d", &at[i]);
    }
    printf("Enter Brust Time (BT): ");
    for(i=0; i<n; i++) {
        scanf("%d", &bt[i]);
    }
    // FCFS logic
    for(i=0; i<n; i++) {
        for(j=i+1; j<n; j++) {
            if(at[i] > at[j]) {
                swap(at[i], at[j]);
                swap(bt[i], bt[j]);
                swap(p[i], p[j]);
            }
        }
    }
    // calculate completetion time of the process
    for(i=0; i<n; i++) {
        sum = sum + bt[i];
        ct[i] = sum;
    }
    // calculate turnaround time and waiting time
    for(i=0; i<n; i++) {
        tat[i] = ct[i] - at[i];
        total_tat += tat[i];
        wt[i] = tat[i] - bt[i];
        total_wt += wt[i];
    }
    // Output solution
    printf("\n -- Solution -- \nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0; i<n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }
    printf("\nAverage Turnaround Time : %.2f", total_tat/n);
    printf("\nAverage Waiting Time : %.2f", total_wt/n);

    return 0;
}