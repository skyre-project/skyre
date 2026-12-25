// name: hkpGroupCollisionFilter::~hkpGroupCollisionFilter`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpRayCollidableFilter: ~hkpRayCollidableFilter(); class hkpGroupCollisionFilter by the exe's RTTI, vtbl_1419fa740+0x0)
// Adjustor thunk subtracting 0x28 from this and tail-calling sub_140b9c1c0.
#include "types/hkpGroupCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpGroupCollisionFilter_dtor_9c1c0(hkpGroupCollisionFilter* self, char flags);  // 140b9c1c0

extern "C" char* sub_140b9bcf0(hkpRayCollidableFilter* self, char flags) {
    return hkpGroupCollisionFilter_dtor_9c1c0(SKD_DERIVED(hkpGroupCollisionFilter, self), flags);
}
