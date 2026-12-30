// name: hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody  // src: HAVOK_SDK (called from a matched function 0.816, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity *))
// Reconstructed sub_140b4dcd0: state-machine step on a1->obj (+0x10) with ref-count at +0xF8.
#include "types/hkpEntity.h"
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"

extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" char* hkpEntity_isActive(char* a, void* out);  // 140b4b240
extern "C" void hkpWorldCallbackUtil_fireInactiveEntityMoved(hkpWorld* a, char* b);  // 140b6c550
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(void* a, int b, hkpWorld* c);  // 140b6d390

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b4dcd0(hkpEntity* entity /* src: GUESS (medium) */) {
    hkpWorldObject* const self_ = (hkpWorldObject*)entity;
    hkpWorld* v1 = self_->world;
    if (!v1)
        return;
    if (v1->criticalOperationsLockCount) {
        struct {
            char b[8];
            char* p;
        } queueBuf;
        queueBuf.b[0] = 0x17;
        queueBuf.p = (char*)entity;
        ((void (*)(char*, void*))hkpWorld_queueOperation)((char*)v1, &queueBuf);
        return;
    }
    char* entityRef = (char*)entity;
    char scratch[8];
    hkpSimulation* v3 = v1->simulation;
    v1->criticalOperationsLockCount = 1;
    v3->resetCollisionInformationForEntities(&entityRef, 1, v1, 7);
    if ((char*)entity->collidable.shape)
        hkpSimulation_collideEntitiesBroadPhaseDiscrete(&entityRef, 1, v1);
    if (!*hkpEntity_isActive((char*)entity, scratch)) {
        if (v1->shouldActivateOnRigidBodyTransformChange && ((char*)entity)[0x160] != 5)
            hkpEntity_Activate((char*)entity);
        hkpWorldCallbackUtil_fireInactiveEntityMoved(v1, (char*)entity);
    }
    char* kdTree = (char*)v1->kdTreeManager;
    if (kdTree)
        (*(void (**)(void*, int))(*(char**)kdTree + 0x28))(kdTree, 0);
    v1->criticalOperationsLockCount -= 1;
    if (v1->criticalOperationsLockCount == 0 && !v1->blockExecutingPendingOperations) {
        if (v1->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)v1);
        if (v1->pendingOperationQueueCount == 1) {
            if (v1->pendingBodyOperationsCount)
                hkpWorld_executePendingBodyOperations((char*)v1);
        }
    }
}
