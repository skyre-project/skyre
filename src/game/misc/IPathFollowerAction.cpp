// IPathFollowerAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathFollowerAction.h
#include "types/IPathFollowerAction.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abe478[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2d80  name: IPathFollowerAction::`scalar deleting destructor'  // src: FO4_PDB (IPathFollowerAction::`scalar deleting destructor', vtable sim 0.73)
// IPathFollowerAction scalar deleting destructor: set vtable, conditionally free (size 8).
IPathFollowerAction* IPathFollowerAction::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411d2d80);
    *((void**)this) = IPathFollowerAction_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
