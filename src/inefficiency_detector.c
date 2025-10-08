#include "utils.h"

void detect_inefficiencies(Thread threads[], int n) {
    printf("\n===== Inefficiency Detection =====\n");
    for (int i = 0; i < n; i++) {
        if (threads[i].waiting_time > threads[i].burst_time)
            printf("[!] Thread %d spent more time waiting than running (Possible bottleneck)\n", threads[i].tid);
        if (threads[i].burst_time < 2)
            printf("[i] Thread %d was underutilized (very short burst)\n", threads[i].tid);
    }
}

