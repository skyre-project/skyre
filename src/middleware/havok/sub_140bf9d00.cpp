// name: hkJobQueue::releaseOneWaitingThread  // src: LE_MAP (?releaseOneWaitingThread@hkJobQueue@@QAEXPAUDynamicData@1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Wakes one thread that waits for jobs. First the queues that belong to a semaphore one to one: a queue that has jobs wakes its own
// waiting thread. If such a queue has jobs but nobody waits for it, or any of the queues behind them has jobs, any waiting thread will do.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"
extern "C" void hkSemaphoreBusyWait_release_Thunk(hkSemaphore* semaphore, int count);  // 140c03c60: hkSemaphore::release

namespace {
struct Queue {  // hkJobQueue::Queue, an hkQueue
    unsigned char unk00[0x14];          // 00
    int numJobs;                        // 14
};
static_assert(sizeof(Queue) == sizeof(hkJobQueue__Queue) && offsetof(Queue, numJobs) == 0x14, "Queue layout");

__forceinline bool HasJobs(const hkJobQueue__DynamicData* data, int queue) { return ((const Queue&)data->jobQueue[queue]).numJobs != 0; }

__forceinline void WakeThread(hkJobQueue* self, hkJobQueue__DynamicData* data, int semaphore) {
    --data->numThreadsWaiting[semaphore];
    hkSemaphoreBusyWait_release_Thunk(self->queueSemaphores[semaphore], 1);
}
}  // namespace

extern "C" void sub_140bf9d00(hkJobQueue* self, hkJobQueue__DynamicData* data) {
    bool hasWork = false;
    int queue = self->cpuSemaphoreBegin;
    for (; queue < self->directMapSemaphoreEnd; ++queue) {
        if (!HasJobs(data, queue)) continue;
        hasWork = true;
        if (data->numThreadsWaiting[queue]) {
            WakeThread(self, data, queue);
            return;
        }
    }
    for (; queue < self->numJobQueues; ++queue) {
        if (HasJobs(data, queue)) {
            hasWork = true;
            break;
        }
    }
    if (!hasWork) return;

    for (int semaphore = self->cpuSemaphoreBegin; semaphore < self->numQueueSemaphores; ++semaphore) {
        if (data->numThreadsWaiting[semaphore]) {
            WakeThread(self, data, semaphore);
            return;
        }
    }
}
