// name: hkPackfileData::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkPackfileData, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkPackfileData.h"
#include "types/hkStatisticsCollector.h"

extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

// Emits the four memory/chunk/export/import table descriptors through the handler vtable (+0x28).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cbff40(hkPackfileData* self, hkStatisticsCollector* collector) {
    int unk64 = self->memoryBlockCapacity;
    if (unk64 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk64;
        if (c < 0) c &= 0x3fffffff;
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize((void*)self->memoryBlocks, (unsigned)c * 8);
        collector->addChunk(3, "memory", (void*)self->memoryBlocks, self->memoryBlockCount << 3, allocatedSize);
    }
    int unk74 = self->chunkCapacity;
    if (unk74 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk74;
        if (c < 0) c &= 0x3fffffff;
        unsigned chunksAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->chunks, (unsigned)c << 4);
        collector->addChunk(3, "chunks", (void*)self->chunks, self->chunkCount << 4, chunksAlloc);
    }
    int unk84 = self->exportCapacity;
    if (unk84 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk84;
        if (c < 0) c &= 0x3fffffff;
        unsigned exportsAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->exports, (unsigned)c << 4);
        collector->addChunk(3, "exports", (void*)self->exports, self->exportCount << 4, exportsAlloc);
    }
    int unk94 = self->importCapacity;
    if (unk94 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk94;
        if (c < 0) c &= 0x3fffffff;
        unsigned importsAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->imports, (unsigned)c << 4);
        collector->addChunk(3, "imports", (void*)self->imports, self->importCount << 4, importsAlloc);
    }
}
