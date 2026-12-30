// name: hkpRigidBody::updateShape  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpWorldObject; Havok's name for it; CommonLib: UpdateShape)
// sub_140b4d710: refcounted state transition; forwards tagged event or runs enter/exit and releases.
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"

namespace {
// Struct_140b4d710_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4d710_v8 {
    unsigned char _pad_0[0x8];
    char* entity;                        // 08  src: GUESS (medium)
    char* newShape;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4d710_v8) == 0x18, "Struct_140b4d710_v8 layout");
}
extern "C" void hkpEntity_updateCachedAabb(hkpWorldObject* self);  // 140b4b750
extern "C" void hkpRigidBody_updateCachedShapeInfo(hkpEntity* self, char* obj, float* out);  // 140b4d4a0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b4d710(hkpRigidBody* entity /* src: GUESS (medium) */, char* newShape /* src: GUESS (medium) */) {
    char scratch[0x18];
    hkpWorld* v2 = entity->world;
    if (v2 && v2->criticalOperationsLockCount) {
        ((Struct_140b4d710_v8*)scratch)->entity = (char*)entity;
        ((Struct_140b4d710_v8*)scratch)->newShape = newShape;
        scratch[0] = 6;
        ((void (*)(char*, char*))hkpWorld_queueOperation)((char*)v2, scratch);
        return 0;
    }
    if (v2)
        ++v2->criticalOperationsLockCount;
    char* oldShape = *(char**)&entity->collidable.shape;
    if (newShape)
        (*(void (**)(void*, void*))(*(char**)newShape + 0x18))(newShape, oldShape);
    hkpRigidBody_updateCachedShapeInfo((hkpEntity*)entity, oldShape, (float*)scratch);
    if ((char*)entity->world) {
        *(int*)((char*)entity + offsetof(hkpRigidBody, collidable.boundingVolumeData.min[0])) = 1;
        *(int*)((char*)entity + offsetof(hkpRigidBody, collidable.boundingVolumeData.max[0])) = 0;
        if (*(unsigned char*)&entity->motion.type == 5)
            hkpEntity_updateCachedAabb((hkpWorldObject*)entity);
    }
    hkpWorld* worldAfter = entity->world;
    if (worldAfter) {
        if ((worldAfter->criticalOperationsLockCount)-- == 1 && !(unsigned char)worldAfter->blockExecutingPendingOperations) {
            if (worldAfter->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)worldAfter);
            if (worldAfter->pendingOperationQueueCount == 1) {
                if (worldAfter->pendingBodyOperationsCount)
                    hkpWorld_executePendingBodyOperations((char*)worldAfter);
            }
        }
    }
    return 1;
}
