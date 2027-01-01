// name: MovementPlannerAgentDirectControl::GetLockedMember  // src: GUESS (confidence: low) (takes read lock at self+0x28, unlocks it, returns the address of self+0x40)
#include "types/MovementPlannerAgentDirectControl.h"

namespace {
// Struct_1407a7ae0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a7ae0_self {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MovementPlannerAgentDirectControl)
};
static_assert(sizeof(Struct_1407a7ae0_self) == 0x30, "Struct_1407a7ae0_self layout");
}

// Calls sub_140ce3250(self+0x28), conditionally sub_140ce3510 on it, returns self+0x40.
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" void* sub_1407a7ae0(MovementPlannerAgentDirectControl* self /* src: GUESS (high) */) noexcept {
    void* lock = ((Struct_1407a7ae0_self*)self)->lock;  // src: GUESS (medium)
    try {
        BSReadWriteLock_LockForRead(lock);
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    } catch (...) {
        throw;
    }
    return &self->targetAngle.x;  // same address as base + 0x40
}
