// name: hkpDisableEntityCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpDisableEntityCollisionFilter@@WBE@AEPAXI@Z, matched by vtable slot 0x0 of hkpDisableEntityCollisionFilter (+0x28))
// sub_140b9bcb4: adjustor thunk (-0x28) to sub_140b9c0c0
#include <stdint.h>
#include "types/hkpDisableEntityCollisionFilter.h"
#include "skd_derived.h"

extern "C" __int64 hkpDisableEntityCollisionFilter_dtor_9c0c0(hkpDisableEntityCollisionFilter* self, char flags);  // 140b9c0c0

extern "C" __int64 sub_140b9bcb4(hkpRayCollidableFilter* self, char flags) {
    return hkpDisableEntityCollisionFilter_dtor_9c0c0(SKD_DERIVED(hkpDisableEntityCollisionFilter, self), flags);
}
