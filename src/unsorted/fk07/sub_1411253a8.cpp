// name: hkCpuWorldGetClosestPointsCollector::~hkCpuWorldGetClosestPointsCollector`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkKdTreeCastCollector: ~hkKdTreeCastCollector(); class hkCpuWorldGetClosestPointsCollector by the exe's RTTI, vtbl_141a98688+0x0)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_1411253f0
#include "types/hkKdTreeCastCollector.h"
extern "C" void* hkCpuWorldGetClosestPointsCollector_dtor(void* a1, char a2);  // 1411253f0

extern "C" void* sub_1411253a8(hkKdTreeCastCollector* a1, char a2) {
    return hkCpuWorldGetClosestPointsCollector_dtor((char*)a1 - 0x10, a2);
}
