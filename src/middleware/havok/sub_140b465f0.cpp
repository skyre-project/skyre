// name: hkpMultiRayShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiRayShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b465f0: conditionally emit "Rays" buffer via a2 vtable[+0x28], then tail-call sub_140aa2c40(a1,a2,&unk_1432624f0).
#include "types/hkReferencedObject.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpMultiRayShape.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_1419eb340[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_140b465f0(hkpMultiRayShape* self, hkStatisticsCollector* collector) {
    int capacityAndFlags = self->rays.capacityAndFlags;
    if (capacityAndFlags >= 0 || collector->includeUnmanagedArrayMemory) {
        unsigned n = capacityAndFlags < 0 ? ((unsigned)capacityAndFlags & 0x3fffffff) : (unsigned)capacityAndFlags;
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(self->rays.data, n << 5);
        collector->addChunk(3, DAT_1419eb340, self->rays.data, (unsigned int)self->rays.size << 5, allocatedSize);
    }
    self->hkReferencedObject::calcContentStatistics(collector, hkpShapeClass);
}
