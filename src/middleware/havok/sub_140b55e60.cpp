// name: hkpWorld::removeActionImmediately  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared void hkpWorld::removeActionImmediately(hkpAction *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b55e60 - detach a body/entity from its owners, then release it
#include "types/hkpAction.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintChainInstanceAction.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/ahkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b55e60_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55e60_v5 {
    unsigned char _pad_0[0x2A0];
    void* actions;                       // 2A0  src: GUESS (medium)
    unsigned short actionCount;              // 2A8  src: GUESS (medium)
    unsigned char _pad_2AA[0x6];
};
static_assert(sizeof(Struct_140b55e60_v5) == 0x2B0, "Struct_140b55e60_v5 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long hkReferencedObject_RemoveReference(long long);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkpWorldCallbackUtil_fireActionRemoved(ahkpWorld*, long long);  // 140b69ea0
extern "C" void hkpSimulationIsland_RemoveAction(hkpSimulationIsland*, hkpAction*);  // 140b7be10
extern "C" void hkpWorld_executePendingOperations(long long);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(long long);  // 140b5c400

namespace {
struct InplaceArr {
    char* data;
    int size;
    int cap;
    char buf[0x20];
};
typedef void (*FreeFn)(void*, void*, unsigned int);
}

extern "C" long long sub_140b55e60(ahkpWorld* self, hkpConstraintChainInstanceAction* action) {
    action->AddReference();
    ++self->criticalOperationsLockCount;
    hkpWorldCallbackUtil_fireActionRemoved(self, (long long)action);
    InplaceArr arr;
    arr.size = 0;
    arr.data = arr.buf;
    arr.cap = 0x80000004;
    action->getEntities(&arr);
    int index = 0;
    if (arr.size > 0) {
        long long offset = 0;
        do {
            Struct_140b55e60_v5* entity = (Struct_140b55e60_v5*)*(long long*)&arr.data[offset];
            long long actionIndex = 0;
            if (entity->actionCount) {
                long long** unk2A0 = (long long**)entity->actions;
                while (*unk2A0 != (long long*)action) {
                    ++actionIndex;
                    ++unk2A0;
                    if (actionIndex >= entity->actionCount)
                        goto LABEL_7;
                }
            } else {
            LABEL_7:
                actionIndex = -1LL;
            }
            entity->actionCount += (unsigned short)0xFFFF;
            ++index;
            offset += 8;
            ((long long*)entity->actions)[actionIndex] = ((long long*)entity->actions)[entity->actionCount];
        } while (index < arr.size);
    }
    hkpSimulationIsland* island = action->island;
    hkpSimulationIsland_RemoveAction(island, action);
    action->world = 0;
    hkReferencedObject_RemoveReference((long long)action);
    hkpWorld* world = island->world;
    if (island->dirtyListIndex == 0xFFFF) {
        island->dirtyListIndex = *(unsigned short*)&world->dirtySimulationIslands.size;
        if (world->dirtySimulationIslands.size == (world->dirtySimulationIslands.capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &world->dirtySimulationIslands, 8);
        ((long long*)world->dirtySimulationIslands.data)[(int)(world->dirtySimulationIslands.size)++] = (long long)island;
    }
    arr.size = 0;
    if (arr.cap >= 0)
        (*(FreeFn*)(*(long long*)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, arr.data, 8 * arr.cap);
    if (--self->criticalOperationsLockCount == 0 && !self->blockExecutingPendingOperations) {
        if (self->pendingOperationsCount)
            hkpWorld_executePendingOperations((long long)self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((long long)self);
    }
    return hkReferencedObject_RemoveReference((long long)action);
}
