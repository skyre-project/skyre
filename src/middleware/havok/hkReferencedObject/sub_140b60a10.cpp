// name: hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland  // src: HAVOK_SDK (called from a matched function 0.734, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(hkpWorld *,hkpEntity *,hkArray<hkpAction *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b60a10: scan a2's entry array; for entries owned by a1->obj, register them into a3 and a1's list, updating flags.
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b60a10_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b60a10_v8 {
    unsigned char _pad_0[0x18];
    char* island;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b60a10_v8) == 0x20, "Struct_140b60a10_v8 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpSimulationIsland_RemoveAction(char* a, char* b);  // 140b7be10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b60a10(ahkpWorld* self, hkpRigidBody* entity, ArrData* actionsToBeMoved) {
    long long result;
    int index = 0;
    if (entity->actions.size) {
        unsigned long long offset = 0;
        do {
            Struct_140b60a10_v8* action = (Struct_140b60a10_v8*)*(char**)((char*)entity->actions.data + offset);
            if (action->island == (char*)self->fixedIsland) {
                if (actionsToBeMoved->count == (int)(actionsToBeMoved->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, actionsToBeMoved, 8);
                actionsToBeMoved->data[(int)(actionsToBeMoved->count)++] = action;
                hkReferencedObject_AddReference((char*)action);
                hkpSimulationIsland_RemoveAction((char*)self->fixedIsland, (char*)action);
                *(unsigned char*)&self->fixedIsland->actionListCleanupNeeded =
                    (*(unsigned char*)&self->fixedIsland->actionListCleanupNeeded & 0xCF) | 0x10;
                hkpSimulationIsland* fixedIsland = self->fixedIsland;
                if (fixedIsland->dirtyListIndex == 0xFFFF) {
                    fixedIsland->dirtyListIndex = *(unsigned short*)&self->dirtySimulationIslands.size;
                    ArrData* b = (ArrData*)&self->dirtySimulationIslands;
                    if (b->count == (int)(b->cap & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, b, 8);
                    b->data[(int)(b->count)++] = fixedIsland;
                }
            }
            result = entity->actions.size;
            ++index;
            offset += 8;
        } while (index < (int)result);
    }
    return result;
}
