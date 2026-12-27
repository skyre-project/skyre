// IMovementQueryState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryState.h
#include "types/IMovementQueryState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abcff8[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411caf50  name: IMovementQueryState::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryState::`scalar deleting destructor', vtable sim 0.71)
IMovementQueryState* IMovementQueryState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411caf50);
    *((void**)this) = IMovementQueryState_vftable;  // installs the vtable pointer
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
