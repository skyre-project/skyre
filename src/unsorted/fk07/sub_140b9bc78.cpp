// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpRayCollidableFilter: ~hkpRayCollidableFilter(); class hkpConstrainedSystemFilter by the exe's RTTI, vtbl_1419fa510+0x0)
// sub_140b9bc78: adjustor thunk (-0x28) to sub_140b9bfc0
#include "types/hkpConstrainedSystemFilter.h"
#include "skd_derived.h"
extern "C" void* hkpConstrainedSystemFilter_dtor_9bfc0(hkpConstrainedSystemFilter* self, char flags);  // 140b9bfc0

extern "C" void* sub_140b9bc78(hkpRayCollidableFilter* self, char flags) {
    return hkpConstrainedSystemFilter_dtor_9bfc0(SKD_DERIVED(hkpConstrainedSystemFilter, self), flags);
}
