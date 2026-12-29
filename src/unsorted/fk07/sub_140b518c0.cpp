// name: hkpPairCollisionFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpPairCollisionFilter@@W7AEPAXI@Z, matched by vtable slot 0x0 of hkpPairCollisionFilter (+0x10))
// Adjustor thunk (-0x10) forwarding to sub_140b52200.
#include "types/hkpCollidableCollidableFilter.h"

extern "C" void* hkpPairCollisionFilter_dtor_52200(void* self, char flags);  // 140b52200

extern "C" void* sub_140b518c0(hkpCollidableCollidableFilter* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpPairCollisionFilter_dtor_52200((char*)subobject - 0x10, deleteFlags);
}
