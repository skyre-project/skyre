// bnet_b_small_vector_emplace.h -- FixedVector::emplace_back for items with constructors: a new, empty item at the end. Class name src: EXE
// ("FixedVector Warning: ..."), the steps src: GUESS (confidence: high) (retail's code; it has one copy per item type)
#pragma once
#include "bnet_vector.h"

namespace bnet {

// The functions that retail has for each item type.
template <class T> struct MoveToHeapFunctions {
    void (*throwTooLong)();
    void (*reallocate)(Vector<T>* self, size_t capacity);
    void (*moveConstruct)(T* self, T* other);
    T* (*emplaceReallocate)(Vector<T>* self, T* place, T* item);
};

// Room for `capacity` items on the heap, then the items from the buffer move there. What is left of them in the buffer is not destroyed.
template <class T, size_t kInline>
__forceinline void MoveItemsToHeap(SmallVector<T, kInline>* self, size_t capacity, const MoveToHeapFunctions<T>& functions) {
    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > kMaxSize<T>)
            functions.throwTooLong();
        functions.reallocate(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i) {
        if (self->endOfBlock == self->last) {
            functions.emplaceReallocate(self, self->last, &self->inlineItems[i]);
        } else {
            functions.moveConstruct(self->last, &self->inlineItems[i]);
            ++self->last;
        }
    }
}

// The same for items whose move is the allocator's construct(), which also gets the vector.
template <class T, size_t kInline>
__forceinline void MoveItemsToHeap(SmallVector<T, kInline>* self, size_t capacity, void (*throwTooLong)(), void (*reallocate)(Vector<T>* self, size_t capacity),
                                   void (*construct)(Vector<T>* allocator, T* to, T* from), T* (*emplaceReallocate)(Vector<T>* self, T* place, T* item)) {
    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > kMaxSize<T>)
            throwTooLong();
        reallocate(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i) {
        if (self->endOfBlock == self->last) {
            emplaceReallocate(self, self->last, &self->inlineItems[i]);
        } else {
            construct(self, self->last, &self->inlineItems[i]);
            ++self->last;
        }
    }
}

// construct(item) makes an empty item in the buffer, emplaceBack(vector) one on the heap;
// moveToHeap(capacity) is for the moment when the buffer is full.
template <class T, size_t kInline, class Construct, class MoveToHeap, class EmplaceBackOnHeap>
__forceinline T* EmplaceBack(SmallVector<T, kInline>* self, Construct construct, MoveToHeap moveToHeap, EmplaceBackOnHeap emplaceBack) {
    if (self->IsInline()) {
        const size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            T* added = &self->inlineItems[newSize - 1];
            construct(added);
            ++self->size;
            return added;
        }
        WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        moveToHeap(newSize);
    }
    emplaceBack(self);
    self->size = self->last - self->first;
    return self->last - 1;
}

}  // namespace bnet
