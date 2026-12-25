// bnet_b_operation.h -- the parts that the client library's operations share: an error that is set once, the flag that the operation
// is over, the operations that it consists of, and the locks. src: GUESS (confidence: medium) (layout and steps as the functions use
// them; no name is known)
#pragma once
#include <intrin.h>
#include "bnet_support.h"

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: locks a reader-writer lock for writing
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: unlocks it
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(void* operation);  // 141382d40: Update of the base class

namespace bnet {

struct Operation;
struct OperationVtbl {
    void* Destroy;                                       // 00
    void* unk08;                                         // 08
    void (*Start)(Operation* self);                      // 10
    void (*Update)(Operation* self);                     // 18
    void (*OnFinished)(Operation* self);                 // 20  once, when the operation is over
    void (*SetError)(Operation* self, long long error);  // 28
    bool (*IsFinished)(Operation* self);                 // 30
    void (*Advance)(Operation* self);                    // 38
};
struct Operation {
    const OperationVtbl* vtbl;              // 00
    volatile long long error;               // 08
    volatile char isStarted;                // 10
    volatile char isFinished;               // 11
    char unk12[0xE];                        // 12
    SmallVector<OwnedPointer, 1> children;  // 20  the operations that it consists of; how many fit into it does not matter here
};
static_assert(offsetof(Operation, children) == 0x20, "bnet Operation layout");

// Ends the operation. Only the first call has an effect.
__forceinline void Finish(Operation* self) {
    if (!_InterlockedExchange8(&self->isFinished, 1))
        self->vtbl->OnFinished(self);
}

struct WriteLock {
    void* lock;
    __forceinline explicit WriteLock(void* locked) : lock(locked) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~WriteLock() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

// Works on the first child, reports its error, then lets the operation go on.
__forceinline void UpdateFirstChild(Operation* self) {
    bnet_TaskList_TakeNewTasks_Thunk(self);
    const OwnedPointer* first = self->children.IsInline() ? self->children.inlineItems : self->children.first;
    if (self->children.size != 0) {
        Operation* child = (Operation*)first->object;
        if (!child->vtbl->IsFinished(child)) {
            if (!child->isStarted) {
                child->vtbl->Start(child);
                _InterlockedExchange8(&child->isStarted, 1);
            }
            child->vtbl->Update(child);
        }
        child->vtbl->IsFinished(child);
        if (child->error)
            self->vtbl->SetError(self, child->error);
    }
    self->vtbl->Advance(self);
}

}  // namespace bnet
