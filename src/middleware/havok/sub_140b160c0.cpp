// name: hkbKeyframeBonesModifier::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkbKeyframeBonesModifier, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b160c0: forwards to sub_140aa89f0 with a global tag, then tail-calls sub_140aa2c40.
#include "types/hkbKeyframeBonesModifier.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkClass.h"
#include "global_names.h"  // global names
extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* b, void* c);  // 140aa89f0
extern "C" char DAT_14325efa0[];

extern "C" void sub_140b160c0(hkbKeyframeBonesModifier* self, hkStatisticsCollector* collector, hkClass* classRef /* src: GUESS (high) */) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbKeyframeBonesModifierClass, collector);
    return self->hkReferencedObject::calcContentStatistics(collector, classRef);
}
