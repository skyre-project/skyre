// name: hkpCharacterProxy::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkStatisticsCollector.h"
#include "types/hkpCharacterProxy.h"
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

// Visitor dispatch over the four manifold/pointer arrays of an object (size-gated by sign bit or visitor flag).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ba0e90(hkpCharacterProxy* self, hkStatisticsCollector* statisticsCollector) {
    int capacityAndFlags = self->manifold.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        unsigned r = hkStatisticsCollector_getAllocatedSize(self->manifold.data, ((unsigned)capacityAndFlags & 0x3fffffff) << 6);
        statisticsCollector->addChunk(3, "Manifold", self->manifold.data, (unsigned int)self->manifold.size << 6, r);
    }
    int storageFlags = self->bodies.capacityAndFlags;
    if (storageFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        unsigned r = hkStatisticsCollector_getAllocatedSize(self->bodies.data, ((unsigned)storageFlags & 0x3fffffff) * 8);
        statisticsCollector->addChunk(3, "OverlapsPntr", self->bodies.data, (unsigned int)self->bodies.size << 3, r);
    }
    int reloadedCapacityAndFlags = self->phantoms.capacityAndFlags;
    if (reloadedCapacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        unsigned r = hkStatisticsCollector_getAllocatedSize(self->phantoms.data, ((unsigned)reloadedCapacityAndFlags & 0x3fffffff) * 8);
        statisticsCollector->addChunk(3, "Manifold", self->phantoms.data, (unsigned int)self->phantoms.size << 3, r);
    }
    int listenerFlags = self->listeners.capacityAndFlags;
    if (listenerFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        unsigned r = hkStatisticsCollector_getAllocatedSize(self->listeners.data, ((unsigned)listenerFlags & 0x3fffffff) * 8);
        statisticsCollector->addChunk(3, "ListnrPntr", self->listeners.data, (unsigned int)self->listeners.size << 3, r);
    }
}
