// bnet_buffer_callable.h -- the deleter that a bnet_std::Functional gets when its callable fits into the functional's own
// buffer: it only runs the callable's destructor (vtable slot 0 with "free" = false), the memory stays. Retail has one copy of
// it for every lambda type. Class names src: EXE (RTTI: bnet_std::detail::FunctionImpl<...>::CallableBase); the rest src: GUESS
// (confidence: high) (what the code does).
#pragma once

namespace bnet {

struct BufferCallable;
struct BufferCallableVtbl {
    void (*destroy)(BufferCallable* self, bool free);  // 00  scalar deleting destructor
};
struct BufferCallable {
    const BufferCallableVtbl* vtbl;  // 00
};

__forceinline void DestroyInBuffer(BufferCallable* callable) {
    if (callable)
        callable->vtbl->destroy(callable, false);
}

}  // namespace bnet
