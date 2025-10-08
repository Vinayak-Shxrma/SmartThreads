#ifndef UTILS_H
#define UTILS_H

//#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

typedef struct {
    int tid;
    int priority;
    int burst_time;
    int waiting_time;
    int turnaround_time;
    int completed;
} Thread;

void simulate_work(int burst_time);

#endif
