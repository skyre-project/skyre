// IMovementQueryStaticAvoider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryStaticAvoider.h
#include "types/IMovementQueryStaticAvoider.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac5800[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121d2f0  name: IMovementQueryStaticAvoider::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryStaticAvoider::`scalar deleting destructor', vtable sim 0.71)
// sub_14121d2f0: IMovementQueryStaticAvoider scalar deleting dtor (vtbl store, base dtor, optional delete of 8-byte object)
IMovementQueryStaticAvoider* IMovementQueryStaticAvoider::DeletingDtor(unsigned int flags /* src: GUESS (medium) bit0 = free memory */) {
    SKD_FN(14121d2f0);
    *((void**)this) = IMovementQueryStaticAvoider_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
