// A Havok array as a member: its destructor returns the block to the allocator of the array, unless the
// block is not its own (top bit of capacityAndFlags).
#pragma once
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];  // hkContainerTempAllocator::s_alloc
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator::s_alloc

namespace havok {
// Returns a block of `count` elements to the allocator.
template <class Element> __forceinline void FreeBlock(char* allocator, Element* block, int count) {
    ((hkMemoryAllocator*)allocator)->bufFree(block, count * (int)sizeof(Element));
}

template <class Element, char* kAllocator> struct ArrayMember {
    Element* data;         // 00
    int size;              // 08
    int capacityAndFlags;  // 0C

    __forceinline ~ArrayMember() {
        size = 0;
        if (capacityAndFlags >= 0)
            FreeBlock(kAllocator, data, capacityAndFlags & 0x3fffffff);
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
};
template <class Element> using HeapArrayMember = ArrayMember<Element, hkContainerHeapAllocator_s_alloc>;
template <class Element> using TempArrayMember = ArrayMember<Element, hkContainerTempAllocator_s_alloc>;
}  // namespace havok
