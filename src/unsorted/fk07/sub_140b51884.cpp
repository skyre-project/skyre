// name: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpCollidableCollidableFilter: ~hkpCollidableCollidableFilter(); class hkpConstraintCollisionFilter by the exe's RTTI, vtbl_1419f2800+0x0)
// Adjuster thunk to sub_140b51cd0 (offset -0x10).
#include "types/hkpConstraintCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpConstraintCollisionFilter_dtor_51cd0(hkpConstraintCollisionFilter* self, char flags);  // 140b51cd0

extern "C" char* sub_140b51884(hkpCollidableCollidableFilter* self, char flags) {
    return hkpConstraintCollisionFilter_dtor_51cd0(SKD_DERIVED(hkpConstraintCollisionFilter, self), flags);
}
