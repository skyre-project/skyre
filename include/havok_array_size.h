// havok_array_size.h -- hkArray::setSize and the constructor that fills the array.
// Names src: HAVOK_SDK (hkArray) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_array_copy.h"

namespace havok {

template <class T> __forceinline void SetSize(clib::hkArrayOf<T>& array, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(T));
    array.size = size;
}

// An array that was not one before.
template <class T> __forceinline void InitArray(clib::hkArrayOf<T>& array, int size, T value) {
    InitArray(array);
    T* items = nullptr;
    int capacity = 0;
    if (size) {
        int bytes = size * (int)sizeof(T);
        items = (T*)ContainerHeap()->bufAlloc(&bytes);
        capacity = bytes / (int)sizeof(T);
    }
    array.items = items;
    array.size = size;
    array.capacityAndFlags = capacity ? capacity : kArrayDontFree;
    for (int i = 0; i < size; ++i) items[i] = value;
}

}  // namespace havok
