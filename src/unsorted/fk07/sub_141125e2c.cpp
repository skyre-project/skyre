// name: hkCpuWorldLinearCastCollector::~hkCpuWorldLinearCastCollector`adjustor{8}'  // src: HAVOK_SDK (slot 0x0 of hkKdTreeCastCollector: ~hkKdTreeCastCollector(); class hkCpuWorldLinearCastCollector by the exe's RTTI, vtbl_141a98748+0x0)
// sub_141125e2c: adjustor thunk (-8) to sub_141125e80
#include "types/hkKdTreeCastCollector.h"

extern "C" void* hkCpuWorldLinearCastCollector_dtor(void* collector, char deleteFlags);  // 141125e80

extern "C" void* sub_141125e2c(hkKdTreeCastCollector* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkCpuWorldLinearCastCollector_dtor((char*)subobject - 8, deleteFlags);
}
