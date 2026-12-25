// name: bnet::Step::Stop  // src: GUESS (confidence: low) (hands the work that is left to the queue and marks itself as stopped)
// Stops a step of a connection: work that it still holds goes to the queue, with the owner set if it has none.
#include <intrin.h>
#include "bnet_containers.h"

struct Owner;
struct Work {
    struct Vtbl {
        void* slots00[2];                // 00
        Owner* (*GetOwner)(Work* self);  // 10
    };
    const Vtbl* vtbl;                   // 00
    char unk08[0x80];                   // 08
    Owner* owner;                       // 88
};
static_assert(offsetof(Work, owner) == 0x88, "Work layout");
struct Step {
    struct Vtbl {
        void* slots00[7];               // 00
        bool (*CanStop)(Step* self);    // 38
    };
    const Vtbl* vtbl;                   // 00
    Owner* owner;                       // 08
    void* unk10;                        // 10
    volatile char isStopped;            // 18
    char pad19[7];                      // 19
    void* queue;                        // 20
    bnet::OwnedPointer work;            // 28
    void* lock;                         // 38
};
static_assert(offsetof(Step, work) == 0x28 && offsetof(Step, lock) == 0x38, "Step layout");
extern "C" void bnet_SharedMutex_lock(void** lock);  // 1413821f0: takes the lock
extern "C" void bnet_SharedMutex_unlock(void** lock);  // 141382250: lets go of it
extern "C" void bnet_JobQueueSet_Push_dd9e0(void** queue, bnet::OwnedPointer* work);  // 1412dd9e0: adds the work to the queue

static __forceinline void HandOverWork(Step* self) {
    Work* work = (Work*)self->work.object;
    if (self->owner && !work->vtbl->GetOwner(work))
        ((Work*)self->work.object)->owner = self->owner;
    bnet::OwnedPointer moved = self->work;
    self->work.object = nullptr;
    self->work.deleter = nullptr;
    bnet_JobQueueSet_Push_dd9e0(&self->queue, &moved);
    if (moved.deleter)
        moved.deleter(moved.object);
}

extern "C" void sub_141395340(Step* self) {
    if (!self->vtbl->CanStop(self) || self->isStopped)
        return;
    bnet_SharedMutex_lock(&self->lock);
    if (self->work.object)
        HandOverWork(self);
    _InterlockedExchange8(&self->isStopped, 1);
    bnet_SharedMutex_unlock(&self->lock);
}
