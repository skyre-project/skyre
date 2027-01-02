// name: hkCpuWorldGetClosestPointsCollector::`vector deleting destructor'  // src: LE_MAP (??_EhkCpuWorldGetClosestPointsCollector@@W3AEPAXI@Z, matched by vtable slot 0x0 of hkCpuWorldGetClosestPointsCollector (+0x8))
// sub_14112539c: this-adjustor thunk (-8) to sub_1411253f0
#include "types/hkCpuWorldGetClosestPointsCollector.h"
extern "C" void* hkCpuWorldGetClosestPointsCollector_dtor(void* self, char deleteFlags);  // 1411253f0

extern "C" void* sub_14112539c(hkCpuWorldGetClosestPointsCollector* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkCpuWorldGetClosestPointsCollector_dtor((char*)subobject - 8, deleteFlags);
}
