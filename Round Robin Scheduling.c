#include <stdio.h>

int main() {
    int n, tq, i, time = 0, count;
    int bt[20], rt[20], wt[20], tat[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter burst time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &tq);

    do {
        count = 0;

        for(i = 0; i < n; i++) {
            if(rt[i] > 0) {
                count = 1;

                if(rt[i] > tq) {
                    time += tq;
                    rt[i] -= tq;
                } else {
                    time += rt[i];
                    wt[i] = time - bt[i];
                    rt[i] = 0;
                }
            }
        }
    } while(count);

    printf("\nProcess\tBT\tWT\tTAT\n");

    float avgwt = 0, avgtat = 0;

    for(i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        avgwt += wt[i];
        avgtat += tat[i];

        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }

    printf("Average Waiting Time = %.2f\n", avgwt/n);
    printf("Average Turnaround Time = %.2f\n", avgtat/n);

    return 0;
}
