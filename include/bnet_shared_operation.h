// bnet_shared_operation.h -- an object of the client library that holds a share of a session and the callback that belongs to it; the
// library counts how many of them exist. src: GUESS (confidence: low) (layout and steps as the functions use them, no name is known)
#pragma once
#include "bnet_callable.h"

extern "C" char DAT_141ae7a98[];                    // vtables of the base class and of the class itself
extern "C" char DAT_141ae7aa0[];
extern "C" volatile long long DAT_1433513f0;        // the number of these objects

namespace bnet {

struct SharedOperation {
    const void* vtbl;             // 00
    msvc::SharedPointer session;  // 08
    OwnedPointer callback;        // 18
};
static_assert(sizeof(SharedOperation) == 0x28, "bnet SharedOperation layout");

__forceinline void MoveConstruct(SharedOperation* self, SharedOperation* other) {
    self->vtbl = DAT_141ae7a98;
    _InterlockedExchangeAdd64(&DAT_1433513f0, 1);
    self->vtbl = DAT_141ae7aa0;
    self->session = other->session;
    other->session.object = nullptr;
    other->session.count = nullptr;
    other->callback.MoveTo(&self->callback);
}

// The temporary functional of a function that moves it to its result.
struct TemporaryFunctional : OwnedPointer {
    __forceinline ~TemporaryFunctional() { Reset(); }
};

// A lambda that captured an object and one of these.
struct SharedOperationLambda {
    void* target;               // 00
    SharedOperation operation;  // 08
};
struct SharedOperationCallable {
    const void* vtbl;              // 00
    SharedOperationLambda lambda;  // 08
};
static_assert(sizeof(SharedOperationCallable) == 0x38, "bnet callable layout");

}  // namespace bnet
