// name: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpConstraintCollisionFilter by the exe's RTTI, vtbl_1419f2818+0x18)
// Adjustor thunk (-0x18) to sub_140b51cd0
#include "types/hkpConstraintCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpConstraintCollisionFilter_dtor_51cd0(hkpConstraintCollisionFilter* self, char flags);  // 140b51cd0

extern "C" char* sub_140b51890(hkpShapeCollectionFilter* self, char flags) {
    return hkpConstraintCollisionFilter_dtor_51cd0(SKD_DERIVED(hkpConstraintCollisionFilter, self), flags);
}
