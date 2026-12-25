// name: bnet::JobQueue::SetThreadCount  // src: GUESS (confidence: medium) (deletes the array at +90, then makes one with `count` items)
// Ends all worker threads and starts `count` new ones.
#include "bnet_support.h"

struct Thread {
    char bytes[0x20];
};
struct JobQueue {
    char unk00[0x88];                   // 00
    size_t threadCount;                 // 88
    Thread* threads;                    // 90
};
static_assert(offsetof(JobQueue, threads) == 0x90, "JobQueue layout");
extern "C" void Thread_dtor(Thread* self);  // 141385630: destructor: waits until the thread has ended
extern "C" Thread* bnet_JobQueue_StartThreads(JobQueue* self, size_t count);  // 141347f50: makes the threads

extern "C" void sub_141348ec0(JobQueue* self, size_t count) {
    Thread* threads = self->threads;
    if (threads) {
        bnet::DestroyItems(threads, threads + self->threadCount, Thread_dtor);
        bnet::Free(threads);
    }
    self->threads = count != 0 ? bnet_JobQueue_StartThreads(self, count) : nullptr;
    self->threadCount = count;
}
