// name: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter`adjustor{96}'  // src: HAVOK_SDK (slot 0x0 of hkpConstraintListener: ~hkpConstraintListener(); class hkpConstraintCollisionFilter by the exe's RTTI, vtbl_1419f2870+0x0)
// sub_140b518b4: adjustor thunk (-0x60) to sub_140b51cd0
#include "types/hkpConstraintCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpConstraintCollisionFilter_dtor_51cd0(hkpConstraintCollisionFilter* self, char flags);  // 140b51cd0

extern "C" char* sub_140b518b4(hkpConstraintListener* self, char flags) {
    return hkpConstraintCollisionFilter_dtor_51cd0(SKD_DERIVED(hkpConstraintCollisionFilter, self), flags);
}
