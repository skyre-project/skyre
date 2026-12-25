// bnet_operation_children.h -- walking over all the operations that an operation consists of (bnet::Operation in bnet_b_operation.h).
// src: GUESS (confidence: medium) (what the functions do)
#pragma once
#include "bnet_b_operation.h"

extern "C" bnet::OwnedPointer* bnet_FixedVector_end(bnet::Operation* self);  // 1412fc3a0: the end of the children

namespace bnet {

__forceinline OwnedPointer* FirstChild(Operation* self) {
    return self->children.IsInline() ? self->children.inlineItems : self->children.first;
}

// Starts the child if that has not happened yet, and lets it work. At the end it is asked again whether it is over; nobody looks at the answer.
__forceinline void Work(Operation* child) {
    if (!child->vtbl->IsFinished(child)) {
        if (!child->isStarted) {
            child->vtbl->Start(child);
            _InterlockedExchange8(&child->isStarted, 1);
        }
        child->vtbl->Update(child);
    }
    child->vtbl->IsFinished(child);
}

}  // namespace bnet
