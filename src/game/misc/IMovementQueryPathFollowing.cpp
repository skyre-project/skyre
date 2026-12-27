// IMovementQueryPathFollowing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryPathFollowing.h
#include "types/IMovementQueryPathFollowing.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abe0a8[];

// sub_1411d2cd0  name: IMovementQueryPathFollowing::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryPathFollowing::`scalar deleting destructor', vtinherit sim 0.71)
// sub_1411d2cd0: IMovementQueryPathFollowing vtable init; base call; optional sized delete (flag bit 0)
IMovementQueryPathFollowing* IMovementQueryPathFollowing::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2cd0);
    *((void**)this) = IMovementQueryPathFollowing_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
