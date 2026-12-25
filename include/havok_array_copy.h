// havok_array_copy.h -- copying Havok arrays (hkArray's operator= and its copy for a new array).
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once
#include "havok_object.h"

namespace havok {

template <class T> __forceinline void InitArray(clib::hkArrayOf<T>& array) {
    array.data = nullptr;
    array.size = 0;
    array.capacityAndFlags = kArrayDontFree;
}

// hkArray::operator=: takes a new block if the old one is too small, then copies.
template <class T> __forceinline void AssignArray(clib::hkArrayOf<T>& array, const clib::hkArrayOf<T>& source) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < source.size) {
        if (array.capacityAndFlags >= 0) ContainerHeap()->bufFree(array.data, capacity * (int)sizeof(T));
        int bytes = source.size * (int)sizeof(T);
        array.data = (T*)ContainerHeap()->bufAlloc(&bytes);
        array.capacityAndFlags = bytes / (int)sizeof(T);
    }
    const int size = source.size;
    T* to = array.items;
    array.size = size;
    const T* from = source.items;
    for (int i = 0; i < size; ++i) to[i] = from[i];
}

// The same for elements with a constructor: grows the block and constructs what is new.
template <class T> __forceinline void AssignAndConstruct(clib::hkArrayOf<T>& array, const clib::hkArrayOf<T>& source) {
    const int newSize = source.size;
    const int numKept = newSize > array.size ? array.size : newSize;
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < newSize) hkArrayUtil_reserve(ContainerHeap(), &array, newSize < 2 * capacity ? 2 * capacity : newSize, (int)sizeof(T));

    const T* from = source.items;
    T* to = array.items;
    for (int i = 0; i < numKept; ++i) to[i] = from[i];
    from = source.items;
    T* added = array.items + numKept;
    for (int i = numKept; i < newSize; ++i, ++added)
        if (added) *added = from[i];
    array.size = newSize;
}

// The same for elements that own something, with their functions: the destructor for those that are too many, the assignment for
// those that stay and the copy constructor for new ones.
template <class T, class Destroy, class Assign, class Construct>
__forceinline void AssignOwners(clib::hkArrayOf<T>& array, const clib::hkArrayOf<T>& source, Destroy destroy, Assign assign, Construct construct) {
    const int newSize = source.size;
    const int oldSize = array.size;
    const int numKept = newSize > oldSize ? oldSize : newSize;
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < newSize) hkArrayUtil_reserve(ContainerHeap(), &array, newSize < 2 * capacity ? 2 * capacity : newSize, (int)sizeof(T));

    for (int i = oldSize - 1; i >= newSize; --i) destroy(&array.items[i]);
    for (int i = 0; i < numKept; ++i) assign(&array.items[i], &source.items[i]);
    T* added = array.items + numKept;
    for (int i = numKept; i < newSize; ++i, ++added)
        if (added) construct(added, &source.items[i]);
    array.size = newSize;
}

}  // namespace havok
