#include "utils.h"

void round_robin(Thread threads[], int n, int time_quantum) {
    int remaining[n];
    for (int i = 0; i < n; i++) remaining[i] = threads[i].burst_time;

    int time = 0;
    printf("\n===== Round Robin Scheduling =====\n");

    while (1) {
        int done = 1;
        for (int i = 0; i < n; i++) {
            if (remaining[i] > 0) {
                done = 0;
                if (remaining[i] > time_quantum) {
                    time += time_quantum;
                    remaining[i] -= time_quantum;
                    printf("Thread %d executed for %d units (remaining %d)\n",
                           threads[i].tid, time_quantum, remaining[i]);
                } else {
                    time += remaining[i];
                    threads[i].waiting_time = time - threads[i].burst_time;
                    remaining[i] = 0;
                    printf("Thread %d completed.\n", threads[i].tid);
                }
            }
        }
        if (done) break;
    }

    printf("\n===== Results =====\n");
    for (int i = 0; i < n; i++) {
        threads[i].turnaround_time = threads[i].burst_time + threads[i].waiting_time;
        printf("T%d | WT: %d | TAT: %d\n", threads[i].tid, threads[i].waiting_time, threads[i].turnaround_time);
    }
}

void priority_scheduling(Thread threads[], int n) {
    Thread temp;
    printf("\n===== Priority Scheduling =====\n");

    // Sort by priority (lower number = higher priority)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (threads[j].priority > threads[j + 1].priority) {
                temp = threads[j];
                threads[j] = threads[j + 1];
                threads[j + 1] = temp;
            }
        }
    }

    int time = 0;
    for (int i = 0; i < n; i++) {
        threads[i].waiting_time = time;
        simulate_work(threads[i].burst_time);
        time += threads[i].burst_time;
        threads[i].turnaround_time = time;
        printf("Thread %d (Priority %d) completed.\n", threads[i].tid, threads[i].priority);
    }

    printf("\n===== Results =====\n");
    for (int i = 0; i < n; i++) {
        printf("T%d | WT: %d | TAT: %d\n", threads[i].tid, threads[i].waiting_time, threads[i].turnaround_time);
    }
}
