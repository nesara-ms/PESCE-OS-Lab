#include <stdio.h>
int main()
{
    int i, j, n, time_quantum;
    int bt[20], wt[20], tat[20], temp[20];
    float wt_avg = 0, tat_avg = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    printf("Enter the burst time for each process:\n");
    for (i = 0; i < n; i++) {
        printf("Process %d: ", i + 1);
        scanf("%d", &bt[i]);
        temp[i] = bt[i]; // Store original burst times
    }

    printf("Enter the time quantum: ");
    scanf("%d", &time_quantum);

    int remaining_time[n];
    for (i = 0; i < n; i++) {
        remaining_time[i] = bt[i];
    }

    int t = 0; // Current time
    while (1) {
        int done = 1;
        for (i = 0; i < n; i++) {
            if (remaining_time[i] > 0) {
                done = 0; // There is a pending process
                if (remaining_time[i] > time_quantum) {
                    t += time_quantum;
                    remaining_time[i] -= time_quantum;
                } else {
                    t += remaining_time[i];
                    wt[i] = t - bt[i];
                    remaining_time[i] = 0;
                }
            }
        }
        if (done == 1) break; // All processes are done
    }

    for (i = 0; i < n; i++) {
        tat[i] = bt[i] + wt[i];
        wt_avg += wt[i];
        tat_avg += tat[i];
    }

    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%d\t\t%d\t\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time: %.2f", wt_avg / n);
    printf("\nAverage Turnaround Time: %.2f\n", tat_avg / n);

    return 0;
}