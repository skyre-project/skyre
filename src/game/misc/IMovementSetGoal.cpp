// IMovementSetGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetGoal.h
#include "types/IMovementSetGoal.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abec38[];

// sub_1411d5a40  name: IMovementSetGoal::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetGoal::`scalar deleting destructor', vtinherit sim 0.71)
// sub_1411d5a40: set IMovementSetGoal vtable, call base dtor, conditionally free (size 8) if flag bit0 set; returns this.
IMovementSetGoal* IMovementSetGoal::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d5a40);
    *((void**)this) = IMovementSetGoal_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit0 requests freeing the 8-byte object (scalar deleting dtor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
