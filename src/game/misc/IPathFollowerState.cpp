// IPathFollowerState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathFollowerState.h
#include "types/IPathFollowerState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141acb268[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141245700  name: IPathFollowerState::`scalar deleting destructor'  // src: FO4_PDB (IPathFollowerState::`scalar deleting destructor', vtable sim 0.73)
// sub_141245700: IPathFollowerState scalar deleting dtor (sets vtable; if (flags&1) free(this, 8); returns this)
IPathFollowerState* IPathFollowerState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141245700);
    *((void**)this) = IPathFollowerState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
