// IMovementPathManagerDataTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPathManagerDataTracker.h
#include "types/IMovementPathManagerDataTracker.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abee58[];

// sub_1411d59d0  name: IMovementPathManagerDataTracker::`scalar deleting destructor'  // src: FO4_PDB (IMovementPathManagerDataTracker::`scalar deleting destructor', vtable sim 0.73)
// IMovementAgentDataTracker<IMovementPathManagerAgent> scalar deleting dtor: set vptr, free if flag bit0.
IMovementPathManagerDataTracker* IMovementPathManagerDataTracker::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411d59d0);
    // Store the vtable pointer for this tracker before any free.
    *(void**)this = IMovementAgentDataTracker_MovementPathManagerAgentReturnData_AGENT_RESULT_vftable;
    // Bit 0 requests deletion: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
