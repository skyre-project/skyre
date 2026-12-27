// IMovementQueryDeltas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryDeltas.h
#include "types/IMovementQueryDeltas.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ac5148[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121c180  name: IMovementQueryDeltas::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryDeltas::`scalar deleting destructor', vtable sim 0.71)
// IMovementQueryDeltas scalar deleting destructor: set vtable, base dtor, optional free(this,8).
IMovementQueryDeltas* IMovementQueryDeltas::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14121c180);
    *((void**)this) = IMovementQueryDeltas_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 requests the operator-delete path (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
