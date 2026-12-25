// name: hkpGroupCollisionFilter::~hkpGroupCollisionFilter`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpCollidableCollidableFilter: ~hkpCollidableCollidableFilter(); class hkpGroupCollisionFilter by the exe's RTTI, vtbl_1419fa6e8+0x0)
// Adjustor thunk to sub_140b9c1c0 (this - 0x10)
#include "types/hkpGroupCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpGroupCollisionFilter_dtor_9c1c0(hkpGroupCollisionFilter* self, char flags);  // 140b9c1c0

extern "C" char* sub_140b9bccc(hkpCollidableCollidableFilter* self, char flags) {
    return hkpGroupCollisionFilter_dtor_9c1c0(SKD_DERIVED(hkpGroupCollisionFilter, self), flags);
}
