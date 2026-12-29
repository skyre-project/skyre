// name: hkpNullCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpNullCollisionFilter@@WBA@AEPAXI@Z, matched by vtable slot 0x1 of hkpNullCollisionFilter (+0x20))
// Adjustor thunk (-0x20) forwarding to sub_140b36700.
#include "types/hkpNullCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpNullCollisionFilter_dtor(hkpNullCollisionFilter* self, char flags);  // 140b36700

extern "C" char* sub_140b36514(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpNullCollisionFilter_dtor(SKD_DERIVED(hkpNullCollisionFilter, self), flags);
}
