// name: hkCpuWorldRayCastCollector::`vector deleting destructor'  // src: LE_MAP (??_EhkCpuWorldRayCastCollector@@W7AEPAXI@Z, matched by vtable slot 0x0 of hkCpuWorldRayCastCollector (+0x10))
// Adjuster thunk (-0x10) to scalar deleting destructor sub_141127450.
#include "types/hkCpuWorldRayCastCollector.h"

extern "C" void* hkCpuWorldRayCastCollector_dtor(void* collector, char deleteFlags);  // 141127450

extern "C" void* sub_141127438(hkCpuWorldRayCastCollector* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkCpuWorldRayCastCollector_dtor((char*)subobject - 0x10, deleteFlags);
}
