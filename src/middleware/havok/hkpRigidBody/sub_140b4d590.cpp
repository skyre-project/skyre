// name: hkpRigidBody::setShape  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpWorldObject; Havok's name for it; CommonLib: SetShape)
// sub_140b4d590: object ref-count/attach update with state-machine release (returns 1 on success path, 0 when busy)
#include "types/hkpShape.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpEntity_setCachedShapeData(hkpEntity* self, char* p2, char* p3);  // 140b4b670
extern "C" void hkpRigidBody_updateCachedShapeInfo(hkpEntity* self, char* obj, float* out);  // 140b4d4a0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldOperationUtil_removeEntityBP(hkpWorld* self, hkpWorldObject* node);  // 140b5ded0
extern "C" void sub_140b4df70(char* a, char* b, char* c);
extern "C" void hkpWorldOperationUtil_addEntityBP(char* a, hkpWorldObject* b);  // 140b5dd20
extern "C" void hkpEntityCallbackUtil_fireEntityShapeSet(hkpRigidBody* a);  // 140b68360
extern "C" void hkpWorldCallbackUtil_fireEntityShapeSet(char* a, char* b);  // 140b6a2c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b4d590(hkpRigidBody* entity /* src: GUESS (medium) */, char* a2) {
    // retail: ONE record at rsp+0x20 {type +0, body +8, shape +0x10} (room 0x20); sub_140b5c280 reads it through halfExtents
    struct {
        char v13[8];
        char* v14;
        char* v15;
        char pad[8];
    } rec13;
    char* halfExtents = rec13.v13;
    hkpWorld* v2 = entity->world;
    if (v2 && v2->criticalOperationsLockCount) {
        rec13.v14 = (char*)entity;
        rec13.v15 = a2;
        halfExtents[0] = 5;
        ((void (*)(char*, char*))hkpWorld_queueOperation)((char*)v2, halfExtents);
        return 0;
    }
    if (v2) {
        ++v2->criticalOperationsLockCount;
        hkpWorldOperationUtil_removeEntityBP(entity->world, (hkpWorldObject*)entity);
    }
    hkpShape* v6 = entity->collidable.shape;
    *(char**)&entity->collidable.shape = a2;
    hkReferencedObject_AddReference(a2);
    if (v6)
        hkReferencedObject_RemoveReference((RefObj*)v6);
    hkpRigidBody_updateCachedShapeInfo((hkpEntity*)entity, a2, (float*)halfExtents);
    unsigned fmax = 0x7F7FFFEEu;
    if (v6 && entity->collidable.allowedPenetrationDepth != *(float*)&fmax)
        *(unsigned int*)&entity->collidable.allowedPenetrationDepth = 0xBF800000u;
    if (entity->collidable.allowedPenetrationDepth <= 0.0f)
        sub_140b4df70((char*)&entity->collidable, a2, halfExtents);
    char* v8 = (char*)entity->world;
    if (v8)
        hkpEntity_setCachedShapeData((hkpEntity*)entity, v8, a2);
    char* v9 = (char*)entity->world;
    if (v9)
        hkpWorldCallbackUtil_fireEntityShapeSet(v9, (char*)entity);
    hkpEntityCallbackUtil_fireEntityShapeSet(entity);
    char* v10 = (char*)entity->world;
    if (v10) {
        hkpWorldOperationUtil_addEntityBP(v10, (hkpWorldObject*)entity);
        hkpWorld* v11 = entity->world;
        if ((v11->criticalOperationsLockCount)-- == 1 && !(char)v11->blockExecutingPendingOperations) {
            if (v11->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)v11);
            if (v11->pendingOperationQueueCount == 1) {
                if (v11->pendingBodyOperationsCount)
                    hkpWorld_executePendingBodyOperations((char*)v11);
            }
        }
    }
    return 1;
}
