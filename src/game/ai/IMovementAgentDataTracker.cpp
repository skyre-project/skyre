// IMovementAgentDataTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementAgentDataTracker.h
#include "types/IMovementAgentDataTracker.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abee58[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1411d59a0  name: IMovementAgentDataTracker<IMovementPathManagerAgent,MovementPathManagerAgentReturnData::AGENT_RESULT>::`scalar deleting destructor'  // src: FO4_PDB (IMovementAgentDataTracker<IMovementPathManagerAgent,MovementPathManagerAgentReturnData::AGENT_RESULT>::`scalar deleting destructor', vtable sim 0.73)
// Sets IMovementAgentDataTracker vtable; if (a2&1) calls sub_1415a743c; returns this.
IMovementAgentDataTracker* IMovementAgentDataTracker::DeletingDtor_IMovementPathManagerAgent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d59a0);
    *(void**)this = IMovementAgentDataTracker_MovementPathManagerAgentReturnData_AGENT_RESULT_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
