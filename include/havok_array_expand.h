// havok_array_expand.h -- hkArray::expandOne as retail inlines it: room for one more element (the capacity at least
// doubles), the size grows by one, and the caller gets the new place.
// Names src: HAVOK_SDK (hkArray::expandOne, hkArrayUtil::_reserve) and GUESS (confidence: high) for the helper
#pragma once
#include "havok_object.h"

namespace havok {

template <class T> __forceinline T* ExpandOne(clib::hkArrayOf<T>& array) {
    const int size = array.size;
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size + 1) {
        const int doubled = 2 * capacity;
        hkArrayUtil_reserve(ContainerHeap(), &array, size + 1 < doubled ? doubled : size + 1, (int)sizeof(T));
    }
    return array.items + array.size++;
}

}  // namespace havok
