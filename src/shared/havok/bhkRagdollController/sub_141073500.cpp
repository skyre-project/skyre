// name: bhkRagdollController::SetDynamicWithoutCollisions  // src: GUESS (confidence: medium) (the counterpart of 1410735a0)
// Makes a body of a ragdoll dynamic, with the world locked. It gets no body of the controller, so it is a function of its own.
#include "skd.h"
#include "types/ahkpWorld.h"
#include "types/hkpRigidBody.h"

extern "C" void SKD_MAY_THROW(14104fce0)(void* world) throw(...);
extern "C" void SKD_MAY_THROW(14104fd00)(void* world) throw(...);
extern "C" __int64 SKD_MAY_THROW(140b4d3f0)(char* entity, int newMotionType, int extraFlag, int a4) throw(...);
extern "C" void SKD_MAY_THROW(140b4d2f0)(char* body, int unk2) throw(...);

namespace {
struct ScopeGuard {  // the write lock of the world that a body is in
    ahkpWorld* world;
    int isLocked;
    __forceinline explicit ScopeGuard(ahkpWorld* bodyWorld) : world(bodyWorld), isLocked(1) {
        if (world && world->userData)
            SKD_MAY_THROW(14104fce0)(world->userData);
    }
    __forceinline ~ScopeGuard() {
        if (world && world->userData)
            SKD_MAY_THROW(14104fd00)(world->userData);
    }
};
}

extern "C" void sub_141073500(hkpRigidBody* body) throw(...) {
    ScopeGuard stateGuard((ahkpWorld*)body->world); // src: GUESS (medium)
    if (body->motion.type == 4 || body->collidable.broadPhaseHandle.objectQualityType != 4) {
        SKD_MAY_THROW(140b4d3f0)((char*)body, 1, 1, 0);
        body->collidable.broadPhaseHandle.objectQualityType = 4;
        SKD_MAY_THROW(140b4d2f0)((char*)body, 0);
    }
}
