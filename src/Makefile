CC = gcc
CFLAGS = -o

all: main

main: ../examples/test_threads.c thread_core.c scheduler.c inefficiency_detector.c
	$(CC) $(CFLAGS) SmartThreads ../examples/test_threads.c thread_core.c scheduler.c inefficiency_detector.c -I.

clean:
	rm -f SmartThreads
