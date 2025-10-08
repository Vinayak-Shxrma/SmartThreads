#include "../src/utils.h"
void round_robin(Thread threads[], int n, int time_quantum);
void priority_scheduling(Thread threads[], int n);
void detect_inefficiencies(Thread threads[], int n);

int main() {
    Thread threads[3] = {
        {1, 2, 4, 0, 0, 0},
        {2, 1, 3, 0, 0, 0},
        {3, 3, 5, 0, 0, 0}
    };

    printf("SmartThreads: Basic Thread Scheduling Simulator\n");

    printf("\n--- Running Round Robin ---\n");
    round_robin(threads, 3, 2);

    printf("\n--- Running Priority Scheduling ---\n");
    priority_scheduling(threads, 3);

    detect_inefficiencies(threads, 3);
    return 0;
}
