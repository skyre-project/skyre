// name: hkpWorldOperationUtil::setRigidBodyMotionType  // src: HAVOK_SDK (called from a matched function 0.717, 17 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::setRigidBodyMotionType(hkpRigidBody *,hkpMotion::MotionType,hkpEntityActivation,hkpUpdateCollisionFilterOnEntityMode))
// sub_140b60eb0: transitions entity motion type, updating simulation island, constraints, and actions
#include "types/hkpConstraintInstance.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkReferencedObject.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpSimulation.h"
#include "types/hkpRigidBody.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b60eb0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b60eb0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b60eb0_DAT_1420bce08) == 0x28, "Struct_140b60eb0_DAT_1420bce08 layout");
}

namespace {
// Struct_140b60eb0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b60eb0_ptr {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b60eb0_ptr) == 0x21, "Struct_140b60eb0_ptr layout");
}

namespace {
struct RefObj;
struct ArrData {
    void** data;
    int size;
    int capAndFlags;
    void* storage[16];
};
struct SmallArrObj {
    uint16_t tag;
    uint8_t type;
    uint8_t pad[5];
    void* data;
    int size;
    int capAndFlags;
    void* storage[1];
};
struct Arr16Elem {
    uint64_t a;
    char* b;
};
struct Arr16 {
    Arr16Elem* data;
    int size;
    int capAndFlags;
};
struct Swept;
}  // namespace

extern "C" void* DAT_1420bce08;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpEntity_sortConstraintsSlavesDeterministically(hkpRigidBody* self);  // 140b4b410
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* self, hkpEntity* obj, int p3, int flag);  // 140b56fd0
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldOperationUtil_addEntitySI(hkpWorld* self, hkpWorldObject* obj, int mode);  // 140b5e740
extern "C" void hkpWorldOperationUtil_removeEntitySI(hkpWorld* self, hkpRigidBody* a);  // 140b5e890
extern "C" hkpConstraintInstance* hkpWorldOperationUtil_addConstraintImmediately(hkpWorld* self, void* a, int c);  // 140b5e980
extern "C" void hkpWorldOperationUtil_mergeIslands(hkpWorld* self, char* a, char* b);  // 140b5eea0
extern "C" long long hkpWorldOperationUtil_removeAttachedActionsFromFixedIsland(char* self, hkpRigidBody* entity, ArrData* actionsToBeMoved);  // 140b60a10
extern "C" unsigned int hkpWorldOperationUtil_removeAttachedActionsFromDynamicIsland(char* self, hkpEntity* entity, ArrData* actionsOut);  // 140b60b40
extern "C" void hkpWorldOperationUtil_addActionsToEntitysIsland(hkpWorld* world, hkpEntity* entity, char* actionsToBeMoved);  // 140b60d00
extern "C" void hkpWorldOperationUtil_replaceMotionObject(char* body, unsigned int newState, bool newStateNeedsInertia, bool oldStateNeedsInertia, hkpWorld* world);  // 140b61450
extern "C" __int64 sub_140b61910(char* track, hkpEntity* entity, char* newTrack, int newMotionType);
extern "C" __int64 hkpWorldOperationUtil_removeAttachedConstraints(hkpEntity* body, ArrData* removed);  // 140b61a20
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireInactiveEntityMoved(hkpWorld* world, __int64 entity);  // 140b6c550
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(char** entities, int numEntities, hkpWorld* world);  // 140b6d390
extern "C" void hkSweptTransformUtil_freezeMotionState_02dc0(float time, Swept* s);  // 140c02dc0
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" void hkpLinkedCollidable_sortEntries(char* self);  // 140c03990
extern "C" void hkAgentNnMachine_AppendTrack(char* dst, void* src);  // 140c05aa0

extern "C" void sub_140b60eb0(hkpRigidBody* entity, unsigned int newMotionType, unsigned int addMode /* src: GUESS (medium) */, unsigned int filterMode /* src: GUESS (medium) */) {
    unsigned int oldMotionType = entity->motion.type;
    if (oldMotionType == newMotionType)
        return;

    if (oldMotionType == 5) {
        hkpLinkedCollidable_sortEntries((char*)&entity->collidable);
        hkpEntity_sortConstraintsSlavesDeterministically(entity);
    }

    bool newNotFixedOrKeyframed = (newMotionType - 4) > 1;
    bool oldNotFixedOrKeyframed = (oldMotionType - 4) > 1;
    if (newNotFixedOrKeyframed && !oldNotFixedOrKeyframed && entity->motion.savedMotion == nullptr)
        return;

    entity->AddReference();
    hkpWorld* world = entity->world;
    if (!world || (oldMotionType == 5) == (newMotionType == 5)) {
        hkpWorldOperationUtil_replaceMotionObject((char*)entity, newMotionType, newNotFixedOrKeyframed, oldNotFixedOrKeyframed, world);
        if (world)
            hkpWorld_updateCollisionFilterOnEntity(world, entity, filterMode, 1);
    } else {
        ArrData arrActions;
        ArrData arrConstraints;
        SmallArrObj small2;
        SmallArrObj small1;

        arrActions.size = 0;
        arrConstraints.size = 0;
        arrActions.data = arrActions.storage;
        arrConstraints.data = arrConstraints.storage;
        small2.data = small2.storage;
        small2.size = 0;
        small2.tag = 0x3C0;
        small1.size = 0;
        small1.tag = 0x3C0;
        *(uint16_t*)&world->blockExecutingPendingOperations = 1;
        small1.data = small1.storage;
        arrActions.capAndFlags = 0x80000010u;
        arrConstraints.capAndFlags = 0x80000010u;
        small2.capAndFlags = 0x80000001u;
        small2.type = 2;
        small1.capAndFlags = 0x80000001u;
        small1.type = 1;

        hkpWorldOperationUtil_removeAttachedConstraints(entity, &arrActions);
        if (newMotionType == 5)
            hkpWorldOperationUtil_removeAttachedActionsFromDynamicIsland((char*)world, entity, &arrConstraints);
        else
            hkpWorldOperationUtil_removeAttachedActionsFromFixedIsland((char*)world, entity, &arrConstraints);

        sub_140b61910((char*)&entity->simulationIsland->narrowphaseAgentTrack.unk00, entity, (char*)&small2, newMotionType);
        sub_140b61910((char*)&entity->simulationIsland->midphaseAgentTrack.unk00, entity, (char*)&small1, newMotionType);

        if (oldMotionType != 5) {
            hkpSimulationIsland* island = entity->simulationIsland;
            if (island->entities.unk08 > 2) {
                *(unsigned char*)&island->actionListCleanupNeeded &= ~2u;
                *(unsigned char*)&island->actionListCleanupNeeded |= 1u;
            }
        }

        hkpWorldOperationUtil_removeEntitySI(world, entity);
        hkpWorldOperationUtil_replaceMotionObject((char*)entity, newMotionType, newNotFixedOrKeyframed, oldNotFixedOrKeyframed, world);
        hkpWorldOperationUtil_addEntitySI(world, entity, addMode);
        hkpWorldOperationUtil_addActionsToEntitysIsland(world, entity, (char*)&arrConstraints);

        world->criticalOperationsAllowed = 1;

        Arr16 arr16;
        arr16.data = nullptr;
        arr16.size = 0;
        arr16.capAndFlags = 0x80000000u;

        for (int i = 0; i < arrActions.size; ++i) {
            void* act = arrActions.data[i];
            hkpWorldOperationUtil_addConstraintImmediately(world, act, 0);
            hkReferencedObject_RemoveReference((RefObj*)act);
        }

        if (newMotionType != 5) {
            hkpLinkedCollidable_getCollisionEntriesSorted((char*)&entity->collidable, &arr16);
            int count = arr16.size;
            for (int i = 0; i < count; ++i) {
                Struct_140b60eb0_ptr* ptr = (Struct_140b60eb0_ptr*)arr16.data[i].b;
                hkpRigidBody* other = (hkpRigidBody*)((char*)ptr + ptr->ownerOffset);
                if (entity->motion.type != 5 &&
                    other->motion.type != 5 &&
                    (char*)entity->simulationIsland != (char*)other->simulationIsland) {
                    hkpWorldOperationUtil_mergeIslands(entity->world, (char*)entity, (char*)other);
                    count = arr16.size;
                }
            }
        }

        hkAgentNnMachine_AppendTrack((char*)&entity->simulationIsland->narrowphaseAgentTrack.unk00, &small2);
        hkAgentNnMachine_AppendTrack((char*)&entity->simulationIsland->midphaseAgentTrack.unk00, &small1);

        if (newMotionType == 5) {
            hkSweptTransformUtil_freezeMotionState_02dc0(world->dynamicsStepInfo.stepInfo.startTime, (Swept*)&entity->motion.motionState.transform.rotation.col0.x);
            hkpSimulation* listener = world->simulation;
            ++world->criticalOperationsLockCount;
            listener->resetCollisionInformationForEntities(&entity, newMotionType - 4, world, 7);
            hkpSimulation_collideEntitiesBroadPhaseDiscrete((char**)&entity, newMotionType - 4, world);
            hkpWorldCallbackUtil_fireInactiveEntityMoved(entity->world, (__int64)entity);
            --world->criticalOperationsLockCount;
        }

        hkpWorld_updateCollisionFilterOnEntity(world, entity, filterMode, 1);
        world->blockExecutingPendingOperations = 0;
        if (world->criticalOperationsLockCount == 0) {
            if (world->pendingOperationsCount != 0)
                hkpWorld_executePendingOperations((char*)world);
            if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount != 0)
                hkpWorld_executePendingBodyOperations((char*)world);
        }

        typedef void (*FreeFn)(void*, void*, unsigned int);
        arr16.size = 0;
        if (arr16.capAndFlags >= 0) {
            (*(FreeFn*)((Struct_140b60eb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr16.data, (arr16.capAndFlags & 0x3FFFFFFF) << 4);
        }
        arr16.data = nullptr;
        arr16.capAndFlags = 0x80000000u;

        small1.size = 0;
        if (small1.capAndFlags >= 0) {
            (*(FreeFn*)((Struct_140b60eb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, small1.data, (small1.capAndFlags & 0x3FFFFFFF) << 3);
        }
        small1.data = nullptr;
        small1.capAndFlags = 0x80000000u;

        small2.size = 0;
        if (small2.capAndFlags >= 0) {
            (*(FreeFn*)((Struct_140b60eb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, small2.data, (small2.capAndFlags & 0x3FFFFFFF) << 3);
        }
        small2.data = nullptr;
        small2.capAndFlags = 0x80000000u;

        arrConstraints.size = 0;
        if (arrConstraints.capAndFlags >= 0) {
            (*(FreeFn*)((Struct_140b60eb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arrConstraints.data, (arrConstraints.capAndFlags & 0x3FFFFFFF) << 3);
        }
        arrConstraints.data = nullptr;
        arrConstraints.capAndFlags = 0x80000000u;

        arrActions.size = 0;
        if (arrActions.capAndFlags >= 0) {
            (*(FreeFn*)((Struct_140b60eb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arrActions.data, (arrActions.capAndFlags & 0x3FFFFFFF) << 3);
        }
    }

    hkReferencedObject_RemoveReference((RefObj*)entity);
}
