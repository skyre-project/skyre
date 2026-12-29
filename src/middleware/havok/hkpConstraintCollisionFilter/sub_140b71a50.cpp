// name: hkpConstraintCollisionFilter::constraintAddedCallback  // src: HAVOK_SDK (similar code, object vote 0.763, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintCollisionFilter::constraintAddedCallback(hkpConstraintInstance *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b71a50: guarded refcount-bracketed dispatch on a2 (vcall type check, lookup, inc/dec, deferred calls)
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>

namespace {
// Struct_140b71a50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71a50_a2 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140b71a50_a2) == 0x38, "Struct_140b71a50_a2 layout");
}

namespace {
// Struct_140b71a50_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71a50_v4 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b71a50_v4) == 0x28, "Struct_140b71a50_v4 layout");
}

extern "C" int hkpPairCollisionFilter_disableCollisionsBetween(char* a, char* b, char* c);  // 140b70bb0
extern "C" char* hkAgentNnMachine_FindAgent(char* a, char* b);  // 140c07010
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(char* self);  // 140b7eff0
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

extern "C" void sub_140b71a50(char* self, hkpConstraintInstance* constraint) {
    if (!constraint)
        return;
    hkpConstraintData* obj = constraint->data;
    if ((unsigned int)obj->getType() == 0xB)
        return;
    hkpEntity* entity = constraint->entities[0];
    if (entity->collidable.shape == nullptr)
        return;
    hkpEntity* entityB = constraint->entities[1];
    if (entityB->collidable.shape == nullptr)
        return;
    if (hkpPairCollisionFilter_disableCollisionsBetween(self - 0x60, (char*)constraint->entities[0], (char*)entityB) != 1)
        return;
    char* agent = hkAgentNnMachine_FindAgent((char*)&((hkpEntity*)constraint->entities[0])->collidable.shape, (char*)&((hkpEntity*)constraint->entities[1])->collidable.shape);
    if (!agent)
        return;
    hkpWorld* world = entity->world;
    if (!world)
        return;
    ++world->criticalOperationsLockCount;
    hkpWorldAgentUtil_removeAgentAndItsToiEvents(agent);
    if (--world->criticalOperationsLockCount == 0 && !world->blockExecutingPendingOperations) {
        if (world->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1) {
            if (world->pendingBodyOperationsCount)
                hkpWorld_executePendingBodyOperations((char*)world);
        }
    }
}
