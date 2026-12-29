// name: hkbHandIkModifier::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkbHandIkModifier, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b12620: writes InternalHandsData header and per-entry InternalHandData records, then tail-calls sub_140aa2c40.
#include "types/hkReferencedObject.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkbHandIkModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbHandIkModifier_internalHandData_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbHandIkModifier_internalHandData_data_el {
    unsigned char unk00[0x80];  // 00
};
}
extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* b, hkStatisticsCollector* c);  // 140aa89f0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkStatisticsCollector_addNormalChunk(void* s, const char* name, void* p, unsigned n, int z);  // 140ab05c0
extern "C" char DAT_14325ea80[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419e49a8[];
extern "C" char DAT_1419e49c0[];

extern "C" void sub_140b12620(hkbHandIkModifier* self, hkStatisticsCollector* collector) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbHandIkModifierClass, collector);
    int capacityAndFlags = self->internalHandData.capacityAndFlags;
    if (capacityAndFlags >= 0 || collector->includeUnmanagedArrayMemory) {
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(self->internalHandData.data, (unsigned)capacityAndFlags << 7);
        collector->addChunk(3, str_InternalHandsData, self->internalHandData.data, (unsigned)self->internalHandData.size << 7, allocatedSize);
    }
    for (int i = 0; i < self->internalHandData.size; ++i)
        hkStatisticsCollector_addNormalChunk(collector, str_InternalHandData,
                                             (char*)&((Struct_hkbHandIkModifier_internalHandData_data_el*)self->internalHandData.data)[(long long)i], 0x80, 0);
    self->hkReferencedObject::calcContentStatistics(collector, hkbModifierClass);
}
