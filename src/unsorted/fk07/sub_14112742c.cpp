// name: hkCpuWorldRayCastCollector::~hkCpuWorldRayCastCollector`adjustor{8}'  // src: HAVOK_SDK (slot 0x0 of hkKdTreeCastCollector: ~hkKdTreeCastCollector(); class hkCpuWorldRayCastCollector by the exe's RTTI, vtbl_141a98840+0x0)
// sub_14112742c: this-adjustor thunk (-8) to scalar deleting destructor sub_141127450
#include "types/hkCpuWorldRayCastCollector.h"
#include "skd_derived.h"

extern "C" void* hkCpuWorldRayCastCollector_dtor(hkCpuWorldRayCastCollector* collector, char deleteFlags);  // 141127450

extern "C" void* sub_14112742c(hkKdTreeCastCollector* self, char flags) {
    return hkCpuWorldRayCastCollector_dtor(SKD_DERIVED(hkCpuWorldRayCastCollector, self), flags);
}
