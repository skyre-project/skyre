// bst_small_array_add.h -- room for one more item in a BSTSmallArray: the items are in the array itself while they fit there.
// The first word is the capacity, and its top bit says which; the size follows the storage. The original has one copy for
// every item type and number of items inside.
// src: EXE (BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor); COMMONLIB (the layout); the code is ours.
#pragma once
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int itemSize) throw(...);  // 140ce0a20

namespace bst_small_array {
// BSTArrayAllocatorFunctor: how BSTArrayBase, which knows neither the items nor the allocator, asks for memory.
struct Functor {
    const void* vtable;  // 00
    void* array;         // 08
    __forceinline Functor(const void* functorVtable, void* forArray) : vtable(functorVtable), array(forArray) {}
    __forceinline ~Functor() {}
};

// -> the index of the new item. sizeOffset: where the size is in the array
__forceinline unsigned int AddUninitialized(void* array, unsigned int sizeOffset, const void* functorVtable, unsigned int itemSize) noexcept {
    Functor functor(functorVtable, array);
    return BSTArrayBase_AddUninitialized((char*)array + sizeOffset, &functor, *(unsigned int*)array & 0x7FFFFFFF, itemSize);
}
}  // namespace bst_small_array
