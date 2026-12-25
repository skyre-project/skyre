// name: hkpSimpleShapePhantom::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b62b00: call sub_140b6f7a0, then if (a1->+0x1ac >= 0 || a2[0x20]) allocate and dispatch a2's vfunc +0x28 ("OverlapPtr").
#include "types/hkpPhantom.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpSimpleShapePhantom.h"
#include "global_names.h"  // global names
extern "C" long long hkpPhantom_calcContentStatistics(hkpPhantom* a, hkStatisticsCollector* b, void* c);  // 140b6f7a0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_143264d80[];

extern "C" long long sub_140b62b00(hkpSimpleShapePhantom* self, hkStatisticsCollector* statisticsCollector) {
    long long result = hkpPhantom_calcContentStatistics((hkpPhantom*)self, statisticsCollector, hkpPhantomClass);
    int capacityAndFlags = self->collisionDetails.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int allocatedSize = (int)hkStatisticsCollector_getAllocatedSize(self->collisionDetails.data, 8 * (unsigned)capacityAndFlags);
        return ((long long (*)(void*, int, const char*, void*, int, int))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->addChunk)(
            statisticsCollector, 3, "OverlapPtr", self->collisionDetails.data, 8 * self->collisionDetails.size, allocatedSize);
    }
    return result;
}
