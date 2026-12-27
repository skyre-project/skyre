// MovementPathManagerNullTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerNullTracker.h
#include "types/MovementPathManagerNullTracker.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abee58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d5cc0  name: MovementPathManagerNullTracker::`scalar deleting destructor'  // src: FO4_PDB (MovementPathManagerNullTracker::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d5cc0: IMovementAgentDataTracker scalar deleting dtor thunk (set vptr; if (flags&1) sized free(this,8)).
MovementPathManagerNullTracker* MovementPathManagerNullTracker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d5cc0);
    *((void**)this) = IMovementAgentDataTracker_MovementPathManagerAgentReturnData_AGENT_RESULT_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
