// name: hkpListShape::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes a node's ChildPtrs array and each child entry via vtable calls, then tail-calls sub_140b498c0.
#include "types/hkStatisticsCollector.h"
#include "types/hkpListShape.h"
#include "global_names.h"  // global names
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkpShapeCollection_calcContentStatistics(char* a, char* b);  // 140b498c0
extern "C" char DAT_143261aa0[];

extern "C" void sub_140b40890(hkpListShape* self, hkStatisticsCollector* statisticsCollector) {
    int capacityAndFlags = self->childInfo.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int allocatedSize = (int)hkStatisticsCollector_getAllocatedSize(self->childInfo.data, (unsigned)(capacityAndFlags & 0x3fffffff) * 0x20u);
        statisticsCollector->addChunk(3, "ChildPtrs", self->childInfo.data, self->childInfo.size * 0x20, allocatedSize);
    }
    int index = 0;
    if (self->childInfo.size > 0) {
        long long offset = 0;
        do {
            statisticsCollector->addReferencedObject("Child", (hkReferencedObject*)(*(unsigned long long*)((char*)self->childInfo.data + offset)), 0);
            ++index;
            offset += 0x20;
        } while (index < self->childInfo.size);
    }
    ((void (*)(char*, char*, char*))hkpShapeCollection_calcContentStatistics)((char*)self, (char*)statisticsCollector, hkpShapeCollectionClass);
}
