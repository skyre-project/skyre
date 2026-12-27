// IMovementSetStaticAvoider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetStaticAvoider.h
#include "types/IMovementSetStaticAvoider.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac57e0[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121d330  name: IMovementSetStaticAvoider::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetStaticAvoider::`scalar deleting destructor', vtable sim 0.71)
// IMovementSetStaticAvoider scalar deleting destructor: set vptr, base dtor, optional free(this,8).
IMovementSetStaticAvoider* IMovementSetStaticAvoider::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121d330);
    *((void**)this) = IMovementSetStaticAvoider_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 requests freeing the object after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
