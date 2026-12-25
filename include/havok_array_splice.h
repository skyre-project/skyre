// havok_array_splice.h -- puts values into the middle of a Havok array (hkArrayBase::_spliceInto).
#pragma once
#include "havok_object.h"

extern "C" void hkMemUtil_MemMove(void* destination, const void* source, int bytes);  // 140aaaa10: memmove

namespace havok {

// Replaces `numToDelete` elements from `index` on by `numToInsert` values.
template <class T>
__forceinline void SpliceInto(clib::hkArrayOf<T>& array, void* allocator, int index, int numToDelete, const T* values, int numToInsert) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    const int newSize = array.size + numToInsert - numToDelete;
    const int numBehind = array.size - index - numToDelete;
    if (newSize > capacity) hkArrayUtil_reserve(allocator, &array, newSize < 2 * capacity ? 2 * capacity : newSize, (int)sizeof(T));

    hkMemUtil_MemMove(&array.items[(long long)index + numToInsert], &array.items[(long long)index + numToDelete], numBehind * (int)sizeof(T));
    for (int i = 0; i < numToInsert; ++i) array.items[(long long)index + i] = values[i];
    array.size = newSize;
}

}  // namespace havok
