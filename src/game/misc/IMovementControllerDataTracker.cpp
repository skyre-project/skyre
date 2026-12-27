// IMovementControllerDataTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementControllerDataTracker.h
#include "types/IMovementControllerDataTracker.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac43c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141216c10  name: IMovementControllerDataTracker::`scalar deleting destructor'  // src: FO4_PDB (IMovementControllerDataTracker::`scalar deleting destructor', vtable sim 0.73)
// IMovementControllerDataTracker scalar deleting dtor: set vptr, optionally sized-delete (flags&1).
IMovementControllerDataTracker* IMovementControllerDataTracker::DeletingDtor(unsigned int flags) {
    SKD_FN(141216c10);
    *((void**)this) = IMovementControllerDataTracker_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
