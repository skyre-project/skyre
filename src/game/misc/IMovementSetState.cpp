// IMovementSetState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetState.h
#include "types/IMovementSetState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abcfd8[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411caf90  name: IMovementSetState::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetState::`scalar deleting destructor', vtable sim 0.71)
IMovementSetState* IMovementSetState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411caf90);
    *(char**)this = IMovementSetState_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
