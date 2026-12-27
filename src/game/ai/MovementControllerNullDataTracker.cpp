// MovementControllerNullDataTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerNullDataTracker.h
#include "types/MovementControllerNullDataTracker.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac43c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141216cf0  name: MovementControllerNullDataTracker::`scalar deleting destructor'  // src: FO4_PDB (MovementControllerNullDataTracker::`scalar deleting destructor', vtable sim 0.73)
MovementControllerNullDataTracker* MovementControllerNullDataTracker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141216cf0);
    *(void**)this = IMovementControllerDataTracker_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
