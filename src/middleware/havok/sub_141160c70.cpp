// name: hkpCollidableMediator::hkpCollidableMediator  // src: LE_MAP (matching code,  the vtables it references: hkpCollidableMediator)
// sub_141160c70: a mediator that hands a list of collidables to the kd-tree builder. Given a world, it first brings the
// broad-phase bounds of every collidable whose bounds are not valid up to date: entities through the world's batch
// update, phantoms by asking them for their AABB.
#include "types/hkpCollidableMediator.h"
#include "types/hkAabb.h"
#include "types/hkpCollidable.h"
#include "types/hkpPhantom.h"
#include "types/hkpWorld.h"

namespace {
struct Struct_141160c70_collidables {  // hkArray<const hkpCollidable*>
    hkpCollidable** items;              // 00
    int size;                           // 08
};

const unsigned short kSizeOnStack = 0xFFFF;
const signed char kBroadPhaseEntity = 1;  // hkpWorldObject::BroadPhaseType  // src: HAVOK_SDK (names only)
}

extern "C" char vtbl_141a996c0[];  // hkpCollidableMediator (new label: no label exists at 141a996c0 yet)
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* input, void* const* entities, int numEntities);  // 140b67210: hkpEntityAabbUtil::entityBatchRecalcAabb
extern "C" void hkpWorldObject_UpdateBroadPhaseAabb(void* worldObject, const hkAabb* aabb);  // 140b6fdb0: hkpWorldObject: updates its broad-phase bounds

extern "C" hkpCollidableMediator* sub_141160c70(hkpCollidableMediator* self /* src: GUESS (high) */,
                                                const Struct_141160c70_collidables* collidables /* src: GUESS (high) */, hkpWorld* world /* src: GUESS (high) */) {
    self->memSizeAndFlags = kSizeOnStack;
    *(unsigned short*)&self->referenceCount = 1;
    (*(const void**)self) = vtbl_141a996c0;
    *(const Struct_141160c70_collidables**)&self->collidables = collidables;
    if (!world)
        return self;
    for (int i = 0; i < ((const Struct_141160c70_collidables*)self->collidables)->size; ++i) {
        hkpCollidable* collidable = ((const Struct_141160c70_collidables*)self->collidables)->items[i];
        if (!(collidable->boundingVolumeData.min[0] > collidable->boundingVolumeData.max[0]))
            continue;  // the bounds are valid
        char* owner = (char*)collidable + collidable->ownerOffset;
        if (collidable->broadPhaseHandle.type == kBroadPhaseEntity) {
            void* entity = owner;
            hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, &entity, 1);
        } else {
            hkpPhantom* phantom = (hkpPhantom*)owner;
            alignas(16) hkAabb aabb;
            phantom->calcAabb(&aabb);
            hkpWorldObject_UpdateBroadPhaseAabb(phantom, &aabb);
        }
    }
    return self;
}
