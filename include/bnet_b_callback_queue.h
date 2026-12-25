// bnet_b_callback_queue.h -- the pair of queues through which the client library hands finished callbacks to the game's thread: one is
// filled while the other is being worked on. src: GUESS (confidence: medium) (layout and steps as the functions use them)
#pragma once
#include "bnet_support.h"

extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection
extern "C" bnet::OwnedPointer* std_vector_Emplace_reallocate_dbc10(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* place, bnet::OwnedPointer* item);  // 1412dbc10: _Emplace_reallocate

namespace bnet {

struct CallbackQueue {
    char lock[0x28];                 // 00  a CRITICAL_SECTION
    Vector<OwnedPointer> callbacks;  // 28
};
static_assert(sizeof(CallbackQueue) == 0x40, "CallbackQueue size");
struct CallbackQueues {
    void* unk00;              // 00
    int filledQueue;          // 08  the one that takes new callbacks
    int pad0C;                // 0C
    CallbackQueue queues[2];  // 10
};
static_assert(offsetof(CallbackQueues, queues) == 0x10, "CallbackQueues layout");

struct CriticalSectionLock {
    void* section;
    __forceinline explicit CriticalSectionLock(void* locked) : section(locked) { bnet_CriticalSection_Lock(section); }
    __forceinline ~CriticalSectionLock() { bnet_CriticalSection_Unlock(section); }
};

// vector::push_back of an owned pointer: the vector takes it over.
__forceinline void PushBack(Vector<OwnedPointer>* self, OwnedPointer* item) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_dbc10(self, self->last, item);
        return;
    }
    *self->last = *item;
    *item = {};
    ++self->last;
}

__forceinline void Add(CallbackQueues* self, OwnedPointer* callback) {
    CriticalSectionLock first(self->queues[0].lock);
    CriticalSectionLock second(self->queues[1].lock);
    CallbackQueue* filled = &self->queues[self->filledQueue];
    CriticalSectionLock own(filled->lock);
    PushBack(&filled->callbacks, callback);
}

}  // namespace bnet
