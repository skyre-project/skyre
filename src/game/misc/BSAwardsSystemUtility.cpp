// BSAwardsSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAwardsSystemUtility.h
#include "types/BSAwardsSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b52758[];

// sub_14159f180  name: BSAwardsSystemUtility::`scalar deleting destructor'  // src: FO4_PDB (BSAwardsSystemUtility::`scalar deleting destructor', vtable sim 0.73)
// BSAwardsSystemUtility scalar deleting destructor: set vtable, optional free(this, 8), return this.
BSAwardsSystemUtility* BSAwardsSystemUtility::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14159f180);
    // Vtable pointer is the first qword of the object.
    *(void**)this = BSAwardsSystemUtility_vftable;
    // Bit 0 of the flags requests freeing the object memory (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
