// name: hkLoader::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkLoader, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3c6a0: serialize loadedDataArr header and per-element loadedData entries via a2 vtable +0x28
#include "types/hkLoader.h"
#include "types/hkStatisticsCollector.h"
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

extern "C" void sub_140c3c6a0(hkLoader* self, hkStatisticsCollector* collector) {
    int capacityAndFlags = self->loadedData.capacityAndFlags;
    if (capacityAndFlags >= 0 || collector->includeUnmanagedArrayMemory) {
        int allocatedSize = hkStatisticsCollector_getAllocatedSize(self->loadedData.data, (capacityAndFlags & 0x3fffffff) * 8);
        collector->addChunk(3, "loadedDataArr", self->loadedData.data, self->loadedData.size << 3, allocatedSize);
    }
    int index = 0;
    if (self->loadedData.size > 0) {
        size_t offset = 0;
        do {
            collector->addChunk(1, "loadedData", *(void**)((char*)self->loadedData.data + offset), 0x10, 0);
            ++index;
            offset += 8;
        } while (index < self->loadedData.size);
    }
}
