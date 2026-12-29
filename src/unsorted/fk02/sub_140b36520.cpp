// name: hkpNullCollisionFilter::~hkpNullCollisionFilter`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpRayCollidableFilter: ~hkpRayCollidableFilter(); class hkpNullCollisionFilter by the exe's RTTI, vtbl_1419e69a0+0x0)
// sub_140b36520: adjustor thunk (-0x28) forwarding to sub_140b36700
#include "types/hkpNullCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpNullCollisionFilter_dtor(hkpNullCollisionFilter* self, char flags);  // 140b36700

extern "C" char* sub_140b36520(hkpRayCollidableFilter* self, char flags) {
    return hkpNullCollisionFilter_dtor(SKD_DERIVED(hkpNullCollisionFilter, self), flags);
}
