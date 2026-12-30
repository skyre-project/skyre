// name: hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared static void hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkpWorld *,hkpEntity *,hkArray<hkpAction *,hkContainerHeapAllocator> &))
// sub_140b60b40: scan a2's ref array, collect qualifying refs into a3 and a1's list, free per-iteration temp buffer.
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"
#include "types/ahkpWorld.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b60b40_140b60b40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b60b40_140b60b40 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
}
struct ArrData {
    void** data;
    int size;
    int cap;
};

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpSimulationIsland_RemoveAction(hkpSimulationIsland* a, char* b);  // 140b7be10
extern "C" char DAT_1420bce08[];

namespace {
struct Tmp {
    ArrData a;
    char buf[0x80];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b60b40(ahkpWorld* self, hkpEntity* entity /* src: GUESS (medium) */, ArrData* actionsOut /* src: GUESS (medium) */) {
    hkpSimulationIsland* island = entity->simulationIsland;
    unsigned int actionIdx = 0;
    unsigned int n = 0;
    if (entity->actions.size) {
        long long actionOff = 0;
        do {
            char* action = *(char**)((char*)entity->actions.data + actionOff);
            Tmp t;
            t.a.data = (void**)t.buf;
            t.a.size = 0;
            t.a.cap = 0x80000010;
            (*(void (**)(void*, void*))(*(char**)action + 0x20))(action, &t.a);
            int innerIdx = 0;
            if (t.a.size <= 0)
                goto L8;
            {
                char** p = (char**)t.a.data;
                while (((Struct_140b60b40_140b60b40*)(*p))->motionType == 5 || *p == (char*)entity) {
                    ++innerIdx;
                    ++p;
                    if (innerIdx >= t.a.size)
                        goto L8;
                }
            }
            goto after;
        L8:
            if (actionsOut->size == (actionsOut->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, actionsOut, 8);
            actionsOut->data[actionsOut->size++] = action;
            hkReferencedObject_AddReference(action);
            hkpSimulationIsland_RemoveAction(island, action);
            *(char*)&island->actionListCleanupNeeded &= 0xdf;
            *(char*)&island->actionListCleanupNeeded |= 0x10;
            if (island->dirtyListIndex == 0xFFFF) {
                ArrData* d1 = (ArrData*)&self->dirtySimulationIslands;
                island->dirtyListIndex = *(unsigned short*)&self->dirtySimulationIslands.size;
                if (d1->size == (d1->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d1, 8);
                d1->data[d1->size++] = island;
            }
        after:
            t.a.size = 0;
            if (t.a.cap >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(t.a.data, (unsigned int)((t.a.cap & 0x3fffffff) << 3));
            ++actionIdx;
            actionOff += 8;
            n = entity->actions.size;
        } while ((int)actionIdx < (int)n);
    }
    return n;
}
