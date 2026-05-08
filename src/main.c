#include "logger.h"
#include "container.h"
#include "scheduler.h"
#include "sync.h"
#include "ipc.h"
#include "deadlock.h"
#include "memory.h"
#include <stdio.h>
#include <stdlib.h>

void demo_scheduling() {
    LOG_I("DEMO", "--- Starting CPU Scheduling Demo ---");
    Container containers[3];
    container_create(&containers[0], "Container-A", 2, 5);
    container_create(&containers[1], "Container-B", 1, 3);
    container_create(&containers[2], "Container-C", 3, 2);

    LOG_I("DEMO", "Running Round Robin Scheduling...");
    scheduler_run(containers, 3, SCHED_RR, 2);
}

void demo_sync_ipc() {
    LOG_I("DEMO", "--- Starting Sync & IPC Demo ---");
    ipc_pipe_example();
    
    Mutex m;
    mutex_init(&m);
    mutex_lock(&m);
    LOG_I("DEMO", "Critical section accessed.");
    mutex_unlock(&m);
    mutex_destroy(&m);
}

void demo_deadlock() {
    LOG_I("DEMO", "--- Starting Deadlock Demo ---");
    ResourceState state;
    deadlock_init(&state, 3, 3);
    
    state.available[0] = 3; state.available[1] = 3; state.available[2] = 2;
    
    // Max need for Container 0
    state.max[0][0] = 7; state.max[0][1] = 5; state.max[0][2] = 3;
    state.need[0][0] = 7; state.need[0][1] = 5; state.need[0][2] = 3;

    int request[] = {1, 0, 2};
    deadlock_request(&state, 0, request);
}

void demo_memory() {
    LOG_I("DEMO", "--- Starting Memory Management Demo ---");
    MemoryManager mm;
    memory_init(&mm, 3, ALGO_LRU);
    
    int access_pattern[] = {1, 2, 3, 4, 1, 2, 5, 1, 2, 3};
    for (int i = 0; i < 10; i++) {
        memory_access(&mm, access_pattern[i]);
    }
    memory_report(&mm);
}

int main() {
    logger_init();
    LOG_I("MAIN", "Mini Container Engine - Full Demonstration Starting");

    demo_scheduling();
    demo_sync_ipc();
    demo_deadlock();
    demo_memory();

    LOG_I("MAIN", "All demos completed. Shutting down.");
    logger_destroy();
    return 0;
}
