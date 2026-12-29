// name: hkpPairCollisionFilter::~hkpPairCollisionFilter`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpPairCollisionFilter by the exe's RTTI, vtbl_1419f2768+0x8)
// Adjustor thunk (-0x20) forwarding to sub_140b52200
#include "types/hkpPairCollisionFilter.h"
#include "skd_derived.h"
extern "C" void* hkpPairCollisionFilter_dtor_52200(hkpPairCollisionFilter* self, char flags);  // 140b52200

extern "C" void* sub_140b518d8(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpPairCollisionFilter_dtor_52200(SKD_DERIVED(hkpPairCollisionFilter, self), flags);
}
