// bnet_functional_move.h -- the move assignment of bnet_std::Functional, the client library's std::function, as retail inlined it.
#pragma once
#include "bnet_callback.h"

namespace bnet {

constexpr size_t kFunctionalBuffer = 0x60;  // it follows the owned pointer

// `assign` is the move assignment of the owned pointer. A callable in the other one's buffer is moved into the buffer of this one.
__forceinline void MoveFunctional(OwnedPointer* self, OwnedPointer* other, OwnedPointer* (*assign)(OwnedPointer* self, OwnedPointer* other)) {
    using MoveCallable = OwnedPointer* (*)(void* self, OwnedPointer* result, void* buffer, size_t room);
    if (self == other)
        return;
    void* callable = other->object;
    if (!callable || callable != (void*)(other + 1)) {
        assign(self, other);
        return;
    }
    {
        TemporaryPointer moved;
        const CallableVtbl* vtbl = *(const CallableVtbl* const*)callable;
        assign(self, ((MoveCallable)vtbl->Move)(callable, &moved, self + 1, kFunctionalBuffer));
    }
    void (*deleter)(void*) = other->deleter;
    other->deleter = nullptr;
    callable = other->object;
    other->object = nullptr;
    if (deleter) {
        deleter(callable);
        deleter(nullptr);
    }
}

}  // namespace bnet
