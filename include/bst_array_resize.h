// bst_array_resize.h -- changing the size of a BSTArray of BSFixedStrings on the heap, as retail inlined it.
// src: GUESS (confidence: high) for the names (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"

extern "C" bool BSTArrayHeapAllocator_Allocate(void** array, unsigned int count, int elementSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** array, unsigned int count, unsigned int numFront, unsigned int gap, unsigned int numBack,
                              unsigned int elementSize);  // the same for an array that has a block: moves what it holds
extern "C" void BSTArrayHeapAllocator_Deallocate(void** array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void BSFixedString_Release(clib::BSFixedString* text);  // 140eb1100: BSFixedString::Release

namespace bstarray {

__forceinline void ReleaseAll(clib::BSTArray<clib::BSFixedString>& array) {
    if (!array.items) return;
    clib::BSFixedString* text = array.items;
    for (unsigned int left = array.size; left != 0; --left) BSFixedString_Release(text++);
}

// destroy(array, first, count) ends the texts that are too many, construct(array, first, count) begins the new ones. The array
// stays as it is if there is no memory.
template <class Destroy, class Construct>
__forceinline void Resize(clib::BSTArray<clib::BSFixedString>& array, unsigned int newSize, Destroy destroy, Construct construct) {
    constexpr int kElementSize = sizeof(clib::BSFixedString);
    if (newSize == 0) {
        ReleaseAll(array);
    } else if (newSize != array.size) {
        if (newSize > array.capacity) {
            void** holder = (void**)&array;
            const bool grown = array.capacity ? BSTArrayHeapAllocator_Reallocate(holder, newSize, array.size, 0, 0, kElementSize) : BSTArrayHeapAllocator_Allocate(holder, newSize, kElementSize);
            if (!grown) return;
            construct(&array, array.size, newSize - array.size);
        } else if (newSize < array.size) {
            destroy(&array, newSize, array.size - newSize);
        } else {
            construct(&array, array.size, newSize - array.size);
        }
    }
    array.size = newSize;
}

}  // namespace bstarray
