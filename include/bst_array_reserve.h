// bst_array_reserve.h -- makes room in a BSTArray for a number of further items, without adding them. The original has one
// copy for every item type; of the item only the size matters here.
// src: EXE (BSTArrayBase, BSTArrayAllocatorFunctor); the code is ours.
#pragma once
#include "bst_array.h"
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned int capacity, unsigned int required, int itemSize) throw(...);  // 140ce0c10

namespace bst_array {
template <class T, class Allocator, class Base> __forceinline void ReserveMore(Array<T, Allocator, Base>* array, unsigned int count) noexcept {
    const unsigned int size = array->size;
    const unsigned int capacity = array->capacity;
    const unsigned int required = size + count;
    if (required > capacity) {
        AllocatorFunctor functor(Allocator::FunctorVtable(), array);
        BSTArrayBase_SetAllocSize(&array->size, &functor, capacity, required, sizeof(T));
    }
}
}  // namespace bst_array
