// name: hkpNullCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpNullCollisionFilter@@WM@AEPAXI@Z, matched by vtable slot 0x3 of hkpNullCollisionFilter (+0x18))
// sub_140b36508: vector deleting destructor thunk (adjustor -0x18) forwarding to sub_140b36700
#include "types/hkpNullCollisionFilter.h"
#include "skd_derived.h"

extern "C" char* hkpNullCollisionFilter_dtor(hkpNullCollisionFilter* self, char flags);  // 140b36700

extern "C" char* sub_140b36508(hkpShapeCollectionFilter* self, char flags) {
    return hkpNullCollisionFilter_dtor(SKD_DERIVED(hkpNullCollisionFilter, self), flags);
}
