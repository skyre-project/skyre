// MovementHandlerAgentDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentDirectControl.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementHandlerAgentDirectControl.cpp.
#include "types/MovementHandlerAgentDirectControl.h"
extern "C" void BSReadWriteLock_LockForWrite(void* lock) throw(...);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock) throw(...);  // 140ce3520

// sub_1407a2ec0  name: MovementHandlerAgentDirectControl::SetMovementDirection  // src: FO4_PDB (order: between 1407a2bc0 and 1407a33d0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 103, here 114)
// sub_1407a2ec0: copy 3 dwords into object (+0x20 and +0x58), clear +0x3c, lock/unlock member at +0x50.
void MovementHandlerAgentDirectControl::SetMovementDirection(unsigned int* point /* src: GUESS (medium) */) {
    SKD_FN(1407a2ec0);
    try {
        clib::BSReadWriteLock* lock = (clib::BSReadWriteLock*)&this->lock[0];  // src: GUESS (high)
        BSReadWriteLock_LockForWrite(lock);
        // Point values are copied as raw dwords into float fields.
        *(uint32_t*)&this->stateMovementDirectionEulerX = point[0];
        *(uint32_t*)&this->stateMovementDirectionEulerY = point[1];
        *(uint32_t*)&this->movementDirectionEulerZ = point[2];
        *(uint32_t*)&this->targetMovementDirectionEuler.x = point[0];
        *(uint32_t*)&this->targetMovementDirectionEuler.y = point[1];
        *(uint32_t*)&this->targetMovementDirectionEuler.z = point[2];
        this->stateMovementDirectionEulerTimeLeft = 0;
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}

namespace {
// holds the write side of a lock for the length of a scope
struct Guard_1407a2fa0 {
    void* lock;
    explicit Guard_1407a2fa0(void* a_lock) : lock(a_lock) { BSReadWriteLock_LockForWrite(lock); }
    ~Guard_1407a2fa0() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}

// sub_1407a2fa0  name: MovementHandlerAgentDirectControl::SetRotationSpeed  // src: FO4_PDB (order: between 1407a2bc0 and 1407a33d0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 103, here 114)
// sub_1407a2fa0: init obj fields from a2 (vec3 -> +0x30/+0x68), zero +0x44, lock/unlock at +0x50.
// body: MUDCRAB (unmapped/support/FreeFunction_7a2fa0.cpp)
void MovementHandlerAgentDirectControl::SetRotationSpeed(uint32_t* vec /* src: GUESS (medium) vec3 source */) {
    SKD_FN(1407a2fa0);
    // the lock is held for the whole body; the guard releases it on return
    Guard_1407a2fa0 guard(&this->lock[0]);  // src: GUESS (high) lock at +0x50 (no typed member)
    *(uint32_t*)&this->stateMovementRotationSpeedMult.x = vec[0];
    *(uint32_t*)&this->stateMovementRotationSpeedMult.y = vec[1];
    *(uint32_t*)&this->stateMovementRotationSpeedMult.z = vec[2];
    *(uint32_t*)&this->targetMovementRotationSpeedMult.x = vec[0];
    *(uint32_t*)&this->targetMovementRotationSpeedMult.y = vec[1];
    *(uint32_t*)&this->targetMovementRotationSpeedMult.z = vec[2];
    this->stateMovementRotationSpeedMultTimeLeft = 0;
}
