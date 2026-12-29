// name: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpDisableEntityCollisionFilter by the exe's RTTI, vtbl_1419fa5e8+0x18)
// sub_140b9bc9c: adjustor thunk (-0x18) to sub_140b9c0c0
#include "types/hkpDisableEntityCollisionFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpDisableEntityCollisionFilter_dtor_9c0c0(hkpDisableEntityCollisionFilter* self, char flags);  // 140b9c0c0

extern "C" __int64 sub_140b9bc9c(hkpShapeCollectionFilter* self, char flags) {
    return hkpDisableEntityCollisionFilter_dtor_9c0c0(SKD_DERIVED(hkpDisableEntityCollisionFilter, self), flags);
}
