// IMovementQueryActorAvoidance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryActorAvoidance.h
#include "types/IMovementQueryActorAvoidance.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac60c0[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121f940  name: IMovementQueryActorAvoidance::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryActorAvoidance::`scalar deleting destructor', vtable sim 0.71)
// IMovementQueryActorAvoidance scalar deleting dtor: set vptr, base dtor, optional delete(this, 8).
IMovementQueryActorAvoidance* IMovementQueryActorAvoidance::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14121f940);
    *((void**)this) = IMovementQueryActorAvoidance_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
