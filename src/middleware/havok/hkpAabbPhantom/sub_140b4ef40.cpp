// name: hkpAabbPhantom::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpPhantom.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpAabbPhantom.h"
#include "global_names.h"  // global names
extern "C" long long hkpPhantom_calcContentStatistics(hkpPhantom* a, hkStatisticsCollector* b, void* c);  // 140b6f7a0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_143264d80[];

// Serialises the overlap-collection pointer via vfunc+0x28 (tag "OvrlpCollPtr"), then tail-calls sub_140b6f7a0.
extern "C" long long sub_140b4ef40(hkpAabbPhantom* self, hkStatisticsCollector* statisticsCollector) {
    int capacityAndFlags = self->overlappingCollidables.capacityAndFlags;
    if (capacityAndFlags < 0) {
        if (!(char)statisticsCollector->includeUnmanagedArrayMemory)
            goto tail;
        capacityAndFlags &= 0x3fffffff;
    }
    {
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(self->overlappingCollidables.data, (unsigned)capacityAndFlags * 8u);
        statisticsCollector->addChunk(3, "OvrlpCollPtr", self->overlappingCollidables.data, 8u * (unsigned int)self->overlappingCollidables.size, allocatedSize);
    }
tail:
    return hkpPhantom_calcContentStatistics((hkpPhantom*)self, statisticsCollector, hkpPhantomClass);
}
