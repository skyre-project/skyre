// name: hkpPairCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpPairCollisionFilter@@WBE@AEPAXI@Z, matched by vtable slot 0x0 of hkpPairCollisionFilter (+0x28))
// sub_140b518e4: adjustor thunk (-0x28) to sub_140b52200
#include "types/hkpPairCollisionFilter.h"
#include "skd_derived.h"
extern "C" void* hkpPairCollisionFilter_dtor_52200(hkpPairCollisionFilter* self, char flags);  // 140b52200

extern "C" void* sub_140b518e4(hkpRayCollidableFilter* self, char flags) {
    return hkpPairCollisionFilter_dtor_52200(SKD_DERIVED(hkpPairCollisionFilter, self), flags);
}
