// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpConstrainedSystemFilter by the exe's RTTI, vtbl_1419fa4d0+0x18)
// sub_140b9bc60: adjustor thunk (-0x18) to sub_140b9bfc0
#include "types/hkpConstrainedSystemFilter.h"
#include "skd_derived.h"

extern "C" void* hkpConstrainedSystemFilter_dtor_9bfc0(hkpConstrainedSystemFilter* self, char flags);  // 140b9bfc0

extern "C" void* sub_140b9bc60(hkpShapeCollectionFilter* self, char flags) {
    return hkpConstrainedSystemFilter_dtor_9bfc0(SKD_DERIVED(hkpConstrainedSystemFilter, self), flags);
}
