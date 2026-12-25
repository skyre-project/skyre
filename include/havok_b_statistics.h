// havok_b_statistics.h -- hkStatisticsCollector, which adds up the memory an object takes. Names src: HAVOK_SDK
#pragma once

extern "C" int hkStatisticsCollector_getAllocatedSize(const void* chunk, int size);  // 140ab0710: getAllocatedSize: asks the heap how large the block really is

namespace havok {

enum MemoryType {
    kChunkObject = 0,
    kChunkNormal = 1,
    kChunkAllocated = 2,
    kChunkArray = 3,
    kChunkOther = 4,
};

struct StatisticsCollector {
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void addChunk(MemoryType type, const char* name, const void* chunk, int size, int allocatedSize);  // 28

    __forceinline void AddChunk(MemoryType type, const char* name, const void* chunk, int size, int allocatedSize) {
        if (size > 0 && allocatedSize == 0)
            allocatedSize = hkStatisticsCollector_getAllocatedSize(chunk, size);
        addChunk(type, name, chunk, size, allocatedSize);
    }
};

}  // namespace havok
