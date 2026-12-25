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
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140b4d710_v8) == 0x18, "Struct_140b4d710_v8 layout");
}
extern "C" void hkpEntity_updateCachedAabb(hkpWorldObject* self);  // 140b4b750
extern "C" void hkpRigidBody_updateCachedShapeInfo(hkpEntity* self, char* obj, float* out);  // 140b4d4a0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

extern "C" int sub_140b4d710(hkpRigidBody* a1, char* a2) {
    char v8[0x18];
    hkpWorld* v2 = a1->world;
    if (v2 && v2->criticalOperationsLockCount) {
        ((Struct_140b4d710_v8*)v8)->unk08 = (char*)a1;
        ((Struct_140b4d710_v8*)v8)->unk10 = a2;
        v8[0] = 6;
        ((void (*)(char*, char*))hkpWorld_queueOperation)((char*)v2, v8);
        return 0;
    }
    if (v2)
        ++v2->criticalOperationsLockCount;
    char* v5 = *(char**)&a1->collidable.shape;
    if (a2)
        (*(void (**)(void*, void*))(*(char**)a2 + 0x18))(a2, v5);
    hkpRigidBody_updateCachedShapeInfo((hkpEntity*)a1, v5, (float*)v8);
    if ((char*)a1->world) {
        *(int*)((char*)a1 + offsetof(hkpRigidBody, collidable.boundingVolumeData.min[0])) = 1;
        *(int*)((char*)a1 + offsetof(hkpRigidBody, collidable.boundingVolumeData.max[0])) = 0;
        if (*(unsigned char*)&a1->motion.type == 5)
            hkpEntity_updateCachedAabb((hkpWorldObject*)a1);
    }
    hkpWorld* v6 = a1->world;
    if (v6) {
        if ((v6->criticalOperationsLockCount)-- == 1 && !(unsigned char)v6->blockExecutingPendingOperations) {
            if (v6->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)v6);
            if (v6->pendingOperationQueueCount == 1) {
                if (v6->pendingBodyOperationsCount)
                    hkpWorld_executePendingBodyOperations((char*)v6);
            }
        }
    }
    return 1;
}
