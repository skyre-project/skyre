// IMovementSetPathFollowing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetPathFollowing.h
#include "types/IMovementSetPathFollowing.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abe158[];

// sub_1411d2d10  name: IMovementSetPathFollowing::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetPathFollowing::`scalar deleting destructor', vtable sim 0.71)
// sub_1411d2d10: sets IMovementSetPathFollowing vtable, runs base cleanup, conditionally frees (size 8).
IMovementSetPathFollowing* IMovementSetPathFollowing::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2d10);
    // Store the IMovementSetPathFollowing vtable pointer at offset 0.
    *((void**)this) = IMovementSetPathFollowing_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
