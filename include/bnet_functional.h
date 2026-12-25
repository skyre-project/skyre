// bnet_functional.h -- the constructor of bnet_std::Functional, the client library's own std::function: it puts the callable
// into a buffer of the caller if there is room, else on the heap. Retail has a copy of it for every callable type.
#pragma once
#include "bnet_support.h"

namespace bnet {

// A callable that holds nothing but a pointer (a plain function, or an object to call a method of).
struct PointerCallable {
    const void* vtbl;  // 00
    void* target;      // 08
};
static_assert(sizeof(PointerCallable) == 0x10, "bnet callable layout");

struct PointerCallableClass {
    const void* baseVtbl;                 // only there while the callable is built
    const void* vtbl;
    void (*deleteFromHeap)(void* self);
    void (*destroyInBuffer)(void* self);
};

__forceinline void Construct(PointerCallable* callable, void* target, const PointerCallableClass& type) {
    callable->vtbl = type.baseVtbl;
    callable->target = target;
    callable->vtbl = type.vtbl;
}

__forceinline OwnedPointer* ConstructFunctional(OwnedPointer* self, void* target, PointerCallable* buffer, size_t room,
                                                const PointerCallableClass& type) {
    if (room >= sizeof(PointerCallable)) {
        self->object = buffer;
        Construct(buffer, target, type);
        self->deleter = type.destroyInBuffer;
    } else {
        LogFunctorAllocation(sizeof(PointerCallable));
        PointerCallable* callable = (PointerCallable*)DAT_143356368(sizeof(PointerCallable));
        self->object = callable;
        Construct(callable, target, type);
        self->deleter = type.deleteFromHeap;
    }
    return self;
}

}  // namespace bnet
