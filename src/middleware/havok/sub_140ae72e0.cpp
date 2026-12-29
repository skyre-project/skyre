// name: hkbBehaviorReferenceGenerator::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkbBehaviorReferenceGenerator, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140ae72e0: registers hkbBehaviorGraph from a1 with a2 via vtable slot +0x18, then tail-calls sub_140aa2c40.
#include "types/hkStatisticsCollector.h"
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"  // global names
extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* b, void* c);  // 140aa89f0
extern "C" char DAT_14325cbc0[];
extern "C" char DAT_14325d3b0[];
extern "C" char str_1419dd770[];

extern "C" void sub_140ae72e0(hkbBehaviorReferenceGenerator* self, hkStatisticsCollector* collector) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbBehaviorReferenceGeneratorClass, collector);
    collector->addReferencedObject(str_hkbBehaviorGraph, (hkReferencedObject*)self->behavior, 0);
    self->hkReferencedObject::calcContentStatistics(collector, hkbGeneratorClass);
}
