// name: hkPackfileData::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkPackfileData, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkPackfileData.h"
#include "types/hkStatisticsCollector.h"

extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

// Emits the four memory/chunk/export/import table descriptors through the handler vtable (+0x28).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cbff40(hkPackfileData* self, hkStatisticsCollector* collector) {
    int unk64 = self->unk64;
    if (unk64 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk64;
        if (c < 0) c &= 0x3fffffff;
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize((void*)self->unk58, (unsigned)c * 8);
        collector->addChunk(3, "memory", (void*)self->unk58, self->unk60 << 3, allocatedSize);
    }
    int unk74 = self->unk74;
    if (unk74 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk74;
        if (c < 0) c &= 0x3fffffff;
        unsigned chunksAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->unk68, (unsigned)c << 4);
        collector->addChunk(3, "chunks", (void*)self->unk68, self->unk70 << 4, chunksAlloc);
    }
    int unk84 = self->unk84;
    if (unk84 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk84;
        if (c < 0) c &= 0x3fffffff;
        unsigned exportsAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->unk78, (unsigned)c << 4);
        collector->addChunk(3, "exports", (void*)self->unk78, self->unk80 << 4, exportsAlloc);
    }
    int unk94 = self->unk94;
    if (unk94 >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        int c = unk94;
        if (c < 0) c &= 0x3fffffff;
        unsigned importsAlloc = hkStatisticsCollector_getAllocatedSize((void*)self->unk88, (unsigned)c << 4);
        collector->addChunk(3, "imports", (void*)self->unk88, self->unk90 << 4, importsAlloc);
    }
}
