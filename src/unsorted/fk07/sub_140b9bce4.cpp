// name: hkpGroupCollisionFilter::~hkpGroupCollisionFilter`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpGroupCollisionFilter by the exe's RTTI, vtbl_1419fa728+0x8)
// sub_140b9bce4: adjustor thunk (-0x20) to sub_140b9c1c0
#include "types/hkpGroupCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpGroupCollisionFilter_dtor_9c1c0(hkpGroupCollisionFilter* self, char flags);  // 140b9c1c0

extern "C" char* sub_140b9bce4(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpGroupCollisionFilter_dtor_9c1c0(SKD_DERIVED(hkpGroupCollisionFilter, self), flags);
}
