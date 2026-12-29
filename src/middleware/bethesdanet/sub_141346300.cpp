// name: bnet::JobQueue::~JobQueue  // src: GUESS (confidence: low) (deletes the array of +55c8 items at +55d0, then destroys the array of 20 items)
// Destroys the workers, which were allocated as one block, then the array at the start.
#include "bnet_support.h"

struct Worker {
    char bytes[0x8698];
};
struct Slot {
    char bytes[0x448];
};
struct JobQueue {
    Slot slots[20];                     // 0000
    char unk55a0[0x28];                 // 55a0
    size_t workerCount;                 // 55c8
    Worker* workers;                    // 55d0
};
static_assert(offsetof(JobQueue, workerCount) == 0x55C8, "JobQueue layout");
extern "C" void* bnet_HttpWorker_dtor(Worker* self, unsigned flags);  // 141347280: destructor; flag 1: also frees the memory
extern "C" void bnet_ServerAddress_dtor(void* slot);  // 1412f9f40: destructor
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void*));  // 1415a7e5c: `eh vector destructor iterator'

extern "C" void sub_141346300(JobQueue* self) {
    Worker* workers = self->workers;
    if (workers) {
        bnet::DestroyItems(workers, workers + self->workerCount, [](Worker* worker) { bnet_HttpWorker_dtor(worker, 0); });
        bnet::Free(workers);
    }
    self->workers = nullptr;
    self->workerCount = 0;
    CRT_EHVectorDestructorIterator(self->slots, sizeof(Slot), 20, bnet_ServerAddress_dtor);
}
