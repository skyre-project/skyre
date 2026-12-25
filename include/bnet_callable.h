// bnet_callable.h -- the callables behind bnet_std::Functional (the client library's std::function): how one is built in the
// caller's buffer or on the heap, copied and moved. Retail has its own copy of each of these for every lambda.
// Class names src: EXE (RTTI: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>); slot names src: GUESS
// (confidence: high) (from what the functions do).
#pragma once
#include "bnet_functional.h"
#include "msvc_shared_ptr.h"

namespace bnet {

// A lambda that captures nothing: the callable is only a vtable (in a block of 0x10 bytes).
struct EmptyCallable {
    const void* vtbl;  // 00
    void* unk08;       // 08
};
static_assert(sizeof(EmptyCallable) == 0x10, "bnet empty callable layout");

struct EmptyCallableClass {
    const void* vtbl;
    void (*deleteFromHeap)(void* self);
    void (*destroyInBuffer)(void* self);
};

__forceinline OwnedPointer* ConstructFunctional(OwnedPointer* self, EmptyCallable* buffer, size_t room, const EmptyCallableClass& type) {
    if (room >= sizeof(EmptyCallable)) {
        self->object = buffer;
        self->deleter = type.destroyInBuffer;
        buffer->vtbl = type.vtbl;
    } else {
        LogFunctorAllocation(sizeof(EmptyCallable));
        EmptyCallable* callable = (EmptyCallable*)DAT_143356368(sizeof(EmptyCallable));
        self->object = callable;
        callable->vtbl = type.vtbl;
        self->deleter = type.deleteFromHeap;
    }
    return self;
}

// Creates a callable for a lambda in the buffer, or on the heap if there is no room.
using CallableConstructor = OwnedPointer*(OwnedPointer* result, void* lambda, void* buffer, size_t room);

// The result of Copy and Move: a new callable, handed over to the caller's pointer.
__forceinline OwnedPointer* CloneCallable(OwnedPointer* result, CallableConstructor* construct, void* lambda, void* buffer, size_t room) {
    struct Temporary : OwnedPointer {
        __forceinline ~Temporary() {
            if (deleter)
                deleter(object);
        }
    } temporary;
    OwnedPointer* created = construct(&temporary, lambda, buffer, room);
    *result = *created;
    created->object = nullptr;
    created->deleter = nullptr;
    return result;
}

// The general case: a callable of any size. build(callable) constructs it.
template <class Callable, class Build>
__forceinline OwnedPointer* ConstructFunctional(OwnedPointer* self, Callable* buffer, size_t room, void (*deleteFromHeap)(void* self),
                                                void (*destroyInBuffer)(void* self), Build build) {
    Callable* callable;
    void (*deleter)(void*);
    if (room >= sizeof(Callable)) {
        callable = buffer;
        build(callable);
        deleter = destroyInBuffer;
    } else {
        LogFunctorAllocation(sizeof(Callable));
        callable = (Callable*)DAT_143356368(sizeof(Callable));
        build(callable);
        deleter = deleteFromHeap;
    }
    self->deleter = deleter;
    self->object = callable;
    return self;
}

// A callable whose lambda captured a pointer that owns its object (two words).
struct OwnerCallable {
    const void* vtbl;       // 00
    OwnedPointer captured;  // 08
};
static_assert(sizeof(OwnerCallable) == 0x18, "bnet callable layout");

// A lambda that captured a shared pointer.
struct SharedCallable {
    const void* vtbl;              // 00
    msvc::SharedPointer captured;  // 08
};
static_assert(sizeof(SharedCallable) == 0x18, "bnet callable layout");

}  // namespace bnet
