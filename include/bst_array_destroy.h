// bst_array_destroy.h -- ~BSTArray as retail inlined it, mostly into the atexit destructors of global arrays. A global array
// is declared as its two parts, because each part has an address name of its own.
#pragma once
#include <stdint.h>
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(uint32_t* size);  // 140ce0ca0: ~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_Deallocate(void** allocator);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30: ~BSTArrayHeapAllocator

namespace bstarray {

template <class T> struct Allocator {  // the array's first part; its size follows at 10
    T* items;           // 00
    uint32_t capacity;  // 08
    uint32_t pad0C;     // 0C
};
static_assert(sizeof(Allocator<void*>) == 0x10, "BSTArrayHeapAllocator layout");

template <class T, class DestroyItem> __forceinline void Destroy(Allocator<T>* allocator, uint32_t* size, DestroyItem destroyItem) {
    if (allocator->items) {
        T* item = allocator->items;
        for (uint32_t left = *size; left; --left)
            destroyItem(item++);
        BSTArrayHeapAllocator_Deallocate((void**)allocator);
        *size = 0;
    }
    BSTArrayBase_dtor_e0ca0(size);
    BSTArrayHeapAllocator_dtor(allocator);
}

// For items that need no destructor.
template <class T> __forceinline void Destroy(Allocator<T>* allocator, uint32_t* size) {
    if (allocator->items) {
        BSTArrayHeapAllocator_Deallocate((void**)allocator);
        *size = 0;
    }
    BSTArrayBase_dtor_e0ca0(size);
    BSTArrayHeapAllocator_dtor(allocator);
}

}  // namespace bstarray
