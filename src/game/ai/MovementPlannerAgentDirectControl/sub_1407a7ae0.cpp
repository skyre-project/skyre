// name: MovementPlannerAgentDirectControl::GetLockedMember  // src: GUESS (confidence: low) (takes read lock at self+0x28, unlocks it, returns the address of self+0x40)
#include "rw_lock_guard.h"
#include "types/MovementPlannerAgentDirectControl.h"

// Calls sub_140ce3250(self+0x28), conditionally sub_140ce3510 on it, returns self+0x40.

extern "C" void* sub_1407a7ae0(MovementPlannerAgentDirectControl* self /* src: GUESS (high) */) throw(...) {
    { rw_lock::ReadGuard guard(&self->lock); }
    return &self->targetAngle.x;  // same address as base + 0x40
}
