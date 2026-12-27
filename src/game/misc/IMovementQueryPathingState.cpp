// IMovementQueryPathingState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryPathingState.h
#include "types/IMovementQueryPathingState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abec68[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d5a00  name: IMovementQueryPathingState::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryPathingState::`scalar deleting destructor', vtable sim 0.71)
// IMovementQueryPathingState scalar deleting dtor: set vtable, base release, optional free(size 8).
IMovementQueryPathingState* IMovementQueryPathingState::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1411d5a00);
    *((void**)this) = IMovementQueryPathingState_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
