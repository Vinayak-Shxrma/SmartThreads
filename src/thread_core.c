#include "utils.h"

void simulate_work(int burst_time) {
    for (int i = 0; i < burst_time; i++) {
        printf("Thread working... (%d/%d)\n", i + 1, burst_time);
        sleep(1);
    }
}
