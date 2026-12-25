// havok_bit_flags.h -- arrays of flags that are stored eight to a byte in binary tag files.
// src: GUESS (confidence: high) (shared by the functions that pack and unpack them)
#pragma once
#include "havok_object.h"

extern "C" char DAT_1420bce00[];  // the allocator of temporary containers

namespace havok {

constexpr int kFlagsPerByte = 8;
constexpr int RoundUpToByte(int numFlags) { return (numFlags + kFlagsPerByte - 1) & -kFlagsPerByte; }

template <class T> __forceinline void Reserve(clib::hkArrayOf<T>& array, void* allocator, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size) hkArrayUtil_reserve(allocator, &array, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(T));
}

}  // namespace havok
