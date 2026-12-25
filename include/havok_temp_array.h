// havok_temp_array.h -- an array for the time of a function from the heap for temporary data (hkArray::Temp).
// Names src: HAVOK_SDK (hkArray, hkContainerTempAllocator) and GUESS (confidence: high) for the helper
#pragma once
#include "havok_object.h"

extern "C" char DAT_1420bce00[];  // the allocator for temporary containers

namespace havok {

template <class T> struct TempArray {
    T* items;
    int capacityAndFlags;

    __forceinline explicit TempArray(int count) : items(nullptr) {
        int bytes = count * (int)sizeof(T);
        if (count)
            items = (T*)((hkMemoryAllocator*)DAT_1420bce00)->bufAlloc(&bytes);
        const int capacity = bytes / (int)sizeof(T);
        capacityAndFlags = capacity ? capacity : kArrayDontFree;
    }
    __forceinline ~TempArray() {
        if (capacityAndFlags >= 0)
            ((hkMemoryAllocator*)DAT_1420bce00)->bufFree(items, (capacityAndFlags & kArrayCapacityMask) * (int)sizeof(T));
    }
    TempArray(const TempArray&) = delete;
    __forceinline T& operator[](long long i) const { return items[i]; }
};

}  // namespace havok
