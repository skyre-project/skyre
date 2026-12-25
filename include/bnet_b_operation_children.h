// bnet_b_operation_children.h -- operations that work on all of their children at once, and the queue of the callbacks that are to be
// called. On top of bnet_b_operation.h. src: GUESS (confidence: medium) (from what the functions do; no name is known)
#pragma once
#include "bnet_b_operation.h"

extern "C" bnet::OwnedPointer* bnet_FixedVector_end(bnet::Operation* self);  // 1412fc3a0: the end of the children
extern "C" void bnet_JobQueueSet_Push_dd9e0(void** queue, bnet::OwnedPointer* callback);  // 1412dd9e0: puts a callback into the queue

namespace bnet {

// Starts a child if that was not done yet, then works on it, unless it is over.
__forceinline void UpdateChild(Operation* child) {
    if (!child->vtbl->IsFinished(child)) {
        if (!child->isStarted) {
            child->vtbl->Start(child);
            _InterlockedExchange8(&child->isStarted, 1);
        }
        child->vtbl->Update(child);
    }
    child->vtbl->IsFinished(child);  // nobody looks at the answer
}

// The base class's part under the operation's lock, then all children, then the operation itself goes on.
__forceinline void UpdateAllChildren(Operation* self, void* lock) {
    {
        WriteLock locked(lock);
        bnet_TaskList_TakeNewTasks_Thunk(self);
    }
    const OwnedPointer* child = self->children.IsInline() ? self->children.inlineItems : self->children.first;
    for (; child != bnet_FixedVector_end(self); ++child)
        UpdateChild((Operation*)child->object);
    self->vtbl->Advance(self);
}

// Gives the callback away: the queue calls and deletes it later.
__forceinline void HandOver(void** queue, OwnedPointer* callback) {
    OwnedPointer handed = *callback;
    *callback = {};
    bnet_JobQueueSet_Push_dd9e0(queue, &handed);
    if (handed.deleter)
        handed.deleter(handed.object);
}

}  // namespace bnet
