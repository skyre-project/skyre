// name: hkpConstraintCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpConstraintCollisionFilter@@WBA@AEPAXI@Z, matched by vtable slot 0x1 of hkpConstraintCollisionFilter (+0x20))
// sub_140b5189c: adjustor thunk (-0x20) forwarding to sub_140b51cd0
#include "types/hkpConstraintCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpConstraintCollisionFilter_dtor_51cd0(hkpConstraintCollisionFilter* self, char flags);  // 140b51cd0

extern "C" char* sub_140b5189c(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpConstraintCollisionFilter_dtor_51cd0(SKD_DERIVED(hkpConstraintCollisionFilter, self), flags);
}
