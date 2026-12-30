// name: hkpPhantom::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b6f7a0: refresh OvrlapLisPtr/PhantmLisPtr buffers on a2 when counts are dirty or a2[0x20] is set.
#include "types/hkStatisticsCollector.h"
#include "types/hkpPhantom.h"
extern "C" long long hkpWorldObject_calcContentStatistics(void* a, void* b, const char* s);  // 140b5d9a0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b6f7a0(hkpPhantom* self, hkStatisticsCollector* statisticsCollector) {
    long long result;
    int capacityAndFlags;
    unsigned overlapBytes;
    int reloadedCapacityAndFlags;
    unsigned allocatedSize;
    result = hkpWorldObject_calcContentStatistics(self, statisticsCollector, "OvrlapLisPtr");
    capacityAndFlags = self->overlapListeners.capacityAndFlags;
    if (capacityAndFlags >= 0 || (unsigned char)statisticsCollector->includeUnmanagedArrayMemory) {
        overlapBytes = hkStatisticsCollector_getAllocatedSize(self->overlapListeners.data, (unsigned)(capacityAndFlags & 0x3fffffff) * 8);
        result = ((long long (*)(void*, int, const char*, void*, int, unsigned))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->addChunk)(
            statisticsCollector, 3, "OvrlapLisPtr", self->overlapListeners.data,
            self->overlapListeners.size << 3, overlapBytes);
    }
    reloadedCapacityAndFlags = self->phantomListeners.capacityAndFlags;
    if (reloadedCapacityAndFlags >= 0 || (unsigned char)statisticsCollector->includeUnmanagedArrayMemory) {
        allocatedSize = hkStatisticsCollector_getAllocatedSize(self->phantomListeners.data, (unsigned)(reloadedCapacityAndFlags & 0x3fffffff) * 8);
        return ((long long (*)(void*, int, const char*, void*, int, unsigned))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->addChunk)(
            statisticsCollector, 3, "PhantmLisPtr", self->phantomListeners.data,
            self->phantomListeners.size << 3, allocatedSize);
    }
    return result;
}
