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
    unsigned char unk160;  // 160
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
extern "C" unsigned int sub_140b60b40(ahkpWorld* self, hkpEntity* a2, ArrData* a3) {
    hkpSimulationIsland* v4 = a2->simulationIsland;
    unsigned int v8 = 0;
    unsigned int n = 0;
    if (a2->actions.size) {
        long long v9 = 0;
        do {
            char* action = *(char**)((char*)a2->actions.data + v9);
            Tmp t;
            t.a.data = (void**)t.buf;
            t.a.size = 0;
            t.a.cap = 0x80000010;
            (*(void (**)(void*, void*))(*(char**)action + 0x20))(action, &t.a);
            int v11 = 0;
            if (t.a.size <= 0)
                goto L8;
            {
                char** p = (char**)t.a.data;
                while (((Struct_140b60b40_140b60b40*)(*p))->unk160 == 5 || *p == (char*)a2) {
                    ++v11;
                    ++p;
                    if (v11 >= t.a.size)
                        goto L8;
                }
            }
            goto after;
        L8:
            if (a3->size == (a3->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a3, 8);
            a3->data[a3->size++] = action;
            hkReferencedObject_AddReference(action);
            hkpSimulationIsland_RemoveAction(v4, action);
            *(char*)&v4->actionListCleanupNeeded &= 0xdf;
            *(char*)&v4->actionListCleanupNeeded |= 0x10;
            if (v4->dirtyListIndex == 0xFFFF) {
                ArrData* d1 = (ArrData*)&self->dirtySimulationIslands;
                v4->dirtyListIndex = *(unsigned short*)&self->dirtySimulationIslands.size;
                if (d1->size == (d1->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d1, 8);
                d1->data[d1->size++] = v4;
            }
        after:
            t.a.size = 0;
            if (t.a.cap >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(t.a.data, (unsigned int)((t.a.cap & 0x3fffffff) << 3));
            ++v8;
            v9 += 8;
            n = a2->actions.size;
        } while ((int)v8 < (int)n);
    }
    return n;
}
