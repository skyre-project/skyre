// msvc_vector_grow.h -- std::vector::_Reallocate for items whose copy may throw, as MSVC 14 compiled it into the game.
// src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "msvc_std.h"

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate

namespace msvc {

template <class T> __forceinline T* AllocateItems(size_t count) {
    constexpr size_t kMost = ~(size_t)0 / sizeof(T);
    return (T*)MemoryManager_AllocAligned_0ec50(count > kMost ? ~(size_t)0 : count * sizeof(T));
}

// The parts that retail keeps as functions, one copy of each per type of item.
template <class T> struct VectorFunctions {
    void (*changeArray)(Vector<T>* self, T* block, size_t size, size_t capacity);  // destroys the old items, frees their block
    Vector<T>* (*allocatorOf)(Vector<T>* self);
    void (*deallocate)(Vector<T>* allocator, T* block, size_t capacity);
};

// Moves the items to a block with room for `capacity` items; moveItems(first, last, to) constructs them there.
// When that throws, the new block is given back and the vector stays as it was.
template <class T, class MoveItems>
__forceinline void Reallocate(Vector<T>* self, size_t capacity, const VectorFunctions<T>& functions, MoveItems moveItems) {
    size_t size = self->last - self->first;
    T* block = AllocateItems<T>(capacity);
    try {
        moveItems(self->first, self->last, block);
    } catch (...) {
        functions.deallocate(functions.allocatorOf(self), block, capacity);
        throw;
    }
    functions.changeArray(self, block, size, capacity);
}

}  // namespace msvc
