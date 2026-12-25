// name: hkpCachingShapePhantom::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b66760: serialize agents array (AgentPtr header, per-agent virtual writes, then tail vfunc +0x38)
#include "types/hkpPhantom.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpCachingShapePhantom.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkpPhantom_calcContentStatistics(hkpPhantom* a, hkStatisticsCollector* b, void* c);  // 140b6f7a0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_143264d80[];
extern "C" char DAT_1419f5638[];
extern "C" char DAT_1419f5644[];

extern "C" long long sub_140b66760(hkpCachingShapePhantom* self, hkStatisticsCollector* statisticsCollector) {
    hkpPhantom_calcContentStatistics((hkpPhantom*)self, statisticsCollector, hkpPhantomClass);
    int capacityAndFlags = self->collisionDetails.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(self->collisionDetails.data,
                                                                        ((unsigned)capacityAndFlags & 0x3fffffffu) << 4);
        statisticsCollector->addChunk(3, DAT_1419f5638, self->collisionDetails.data, (unsigned)self->collisionDetails.size << 4, allocatedSize);
    }
    statisticsCollector->pushDir(DAT_1419f5644);
    int i = 0;
    if (self->collisionDetails.size > 0) {
        long long off = 0;
        do {
            ((void (*)(void*, unsigned, unsigned long long, unsigned))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->addReferencedObject)(statisticsCollector, 0,
                                                                                                                                                 *(unsigned long long*)(off + (char*)self->collisionDetails.data),
                                                                                                                                                 0);
            ++i;
            off += 0x10;
        } while (i < self->collisionDetails.size);
    }
    return ((long long (*)(void*))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->popDir)(statisticsCollector);
}
