// havok_inplace_array.h -- an array on the stack that has room for its first elements in itself (hkInplaceArray).
// Names src: HAVOK_SDK (hkInplaceArray, hkArray) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_object.h"

namespace havok {

template <class T, int kCount> struct InplaceArray : clib::hkArrayOf<T> {
    hkMemoryAllocator* heap;
    T storage[kCount];

    __forceinline explicit InplaceArray(hkMemoryAllocator* heap_ = ContainerHeap()) : heap(heap_) {
        this->items = storage;
        this->size = 0;
        this->capacityAndFlags = kCount | kArrayDontFree;
    }
    __forceinline ~InplaceArray() {
        this->size = 0;
        if (this->capacityAndFlags >= 0)
            heap->bufFree(this->data, Capacity() * (int)sizeof(T));
    }
    __forceinline int Capacity() const { return this->capacityAndFlags & kArrayCapacityMask; }
    __forceinline void SetSize(int size) {
        if (Capacity() < size) {
            const int doubled = 2 * Capacity();
            hkArrayUtil_reserve(heap, (clib::hkArrayOf<T>*)this, size < doubled ? doubled : size, (int)sizeof(T));
        }
        this->size = size;
    }
    __forceinline void Push(T value) {
        if (this->size == Capacity())
            hkArrayUtil_reserveMore(heap, (clib::hkArrayOf<T>*)this, (int)sizeof(T));
        this->items[this->size] = value;
        ++this->size;
    }
};

}  // namespace havok
