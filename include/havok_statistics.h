// havok_statistics.h -- calcContentStatistics of Havok's objects: what they allocated, member by member.
// Names src: HAVOK_SDK (hkStatisticsCollector)
#pragma once
#include "havok_object.h"
#include "types/hkStatisticsCollector.h"

extern "C" int hkStatisticsCollector_getAllocatedSize(const void* chunk, int size);  // 140ab0710: hkStatisticsCollector::getAllocatedSize

namespace havok {

enum ChunkType { kChunkObject = 0, kChunkNormal = 1, kChunkAllocated = 2, kChunkArray = 3, kChunkOther = 4 };

// Counts the memory of an array, if the array owns it or the collector wants the others, too.
template <int kElementBytes, class Array> __forceinline void AddArray(hkStatisticsCollector* collector, const char* name, const Array& array) {
    if (array.capacityAndFlags < 0 && !collector->includeUnmanagedArrayMemory) return;
    const int allocated = hkStatisticsCollector_getAllocatedSize(array.data, (array.capacityAndFlags & kArrayCapacityMask) * kElementBytes);
    collector->addChunk(kChunkArray, name, array.data, array.size * kElementBytes, allocated);
}

}  // namespace havok
