// name: bhkRagdollController::SetKeyframedWithoutCollisions  // src: LE_MAP (matched by reading the code, confidence: high: motion type 4 with keyframed quality on one hkpRigidBody, from UpdateConstraintsWorld; LE map)
// sub_1410735a0: makes a body of a ragdoll keyframed, with the world locked.
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include "types/hkpEntity.h"

extern "C" void bhkWorld_LockForWrite(void* world) throw(...);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* world) throw(...);  // 14104fd00
extern "C" void hkpRigidBody_enableDeactivation(void* body, bool isEnabled) throw(...);  // 140b4d2f0
extern "C" long long hkpRigidBody_setMotionType(void* body, int type, int activation, int updateFilter) throw(...);  // 140b4d3f0

namespace {
struct WorldGuard {  // the write lock of the world that a body is in
    ahkpWorld* world;
    int isLocked;
    __forceinline explicit WorldGuard(ahkpWorld* bodyWorld) : world(bodyWorld), isLocked(1) {
        if (world && world->userData)
            bhkWorld_LockForWrite(world->userData);
    }
    __forceinline ~WorldGuard() {
        if (world && world->userData)
            bhkWorld_UnlockForWrite(world->userData);
    }
};
}

extern "C" void sub_1410735a0(hkpEntity* self /* src: GUESS (high) */) throw(...) {
    WorldGuard guard((ahkpWorld*)self->world);
    if (self->motion.type != 4 || self->collidable.broadPhaseHandle.objectQualityType != 1) {
        hkpRigidBody_setMotionType(self, 4, 1, 0);
        self->collidable.broadPhaseHandle.objectQualityType = 1;
        hkpRigidBody_enableDeactivation(self, true);
    }
}
