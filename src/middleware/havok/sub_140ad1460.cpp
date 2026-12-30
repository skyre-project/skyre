// name: hkbBehaviorGraph::deleteOnDeactivate  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; releases the clone maps and lists that only live while the graph is active)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad1460: releases the owned tables/arrays held at a1+0x98..0xA8 and clears their slots.
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

struct RefObj;
struct Alloc140aa66b0;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* p);  // 140aa6680
extern "C" void* DAT_1420bce08;
extern "C" unsigned long DAT_14325a844;

namespace {
struct Slot {
    long long key;
    void* val;
};
struct Tbl {
    void* data;
    int f8;
    int last;
};

typedef void (*FnFree)(void*, void*, unsigned int);
typedef void (*FnVirt)(void*, void*, unsigned int);

__forceinline void freeBlock(void* data, unsigned int sz) {
    void** vt = (void**)hkContainerHeapAllocator_s_alloc;
    ((FnFree)vt[4])(&hkContainerHeapAllocator_s_alloc, data, sz);
}

__forceinline void tlsRelease(void* p) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* o = *(void**)&((hkMemoryRouter*)t)->heap;
    ((FnVirt)(*(void***)o)[2])(o, p, 0x10u);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ad1460(hkbBehaviorGraph* self) {
    hkbBehaviorGraph* behaviorGraph = self;
    Tbl* unk00 = (Tbl*)behaviorGraph->nodeTemplateToCloneMap.unk00;
    if (unk00) {
        int index = 0;
        if (unk00->last >= 0) {
            s64 innerIndex = 0;
            Slot* data = (Slot*)unk00->data;
            do {
                if (data->key != -1LL)
                    break;
                ++index;
                ++innerIndex;
                ++data;
            } while (innerIndex <= unk00->last);
        }
        int curIndex = index;
        if (index <= unk00->last) {
            int innerIndex = 0;
            do {
                hkReferencedObject_RemoveReference((RefObj*)((Slot*)unk00->data)[curIndex].val);
                unk00 = (Tbl*)behaviorGraph->nodeTemplateToCloneMap.unk00;
                innerIndex = curIndex + 1;
                if (innerIndex <= unk00->last) {
                    s64 position = innerIndex;
                    Slot* slot = (Slot*)unk00->data + innerIndex;
                    do {
                        if (slot->key != -1LL)
                            break;
                        ++innerIndex;
                        ++position;
                        ++slot;
                    } while (position <= unk00->last);
                }
                curIndex = innerIndex;
            } while (innerIndex <= unk00->last);
        }
        hkMapBase_unsigned_long_long_unsigned_long_long_clear((void*)behaviorGraph->nodeTemplateToCloneMap.unk00);
        hkMapBase_unsigned_long_long_unsigned_long_long_clear((void*)behaviorGraph->nodeCloneToTemplateMap.unk00);
    }

    Tbl* activeNodes = (Tbl*)self->activeNodes;
    if (activeNodes) {
        int last = activeNodes->last;
        activeNodes->f8 = 0;
        if (last >= 0)
            freeBlock(activeNodes->data, 0x90u * ((unsigned)last & 0x3fffffffu));
        activeNodes->data = 0;
        activeNodes->last = 0x80000000;
        tlsRelease(activeNodes);
    }

    Tbl* idxMap = (Tbl*)behaviorGraph->activeNodeTemplateToIndexMap.unk00;
    self->activeNodes = 0;
    if (idxMap) {
        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)idxMap, (Alloc140aa66b0*)(&hkContainerHeapAllocator_s_alloc));
        ((void (*)(void*))hkMapBase_dtor)(idxMap);
        tlsRelease(idxMap);
    }

    Tbl* object = (Tbl*)behaviorGraph->activeNodesChildrenIndices.unk00;
    behaviorGraph->activeNodeTemplateToIndexMap.unk00 = 0;
    if (object) {
        int last = object->last;
        object->f8 = 0;
        if (last >= 0)
            freeBlock(object->data, 4u * ((unsigned)last & 0x3fffffffu));
        object->data = 0;
        object->last = 0x80000000;
        tlsRelease(object);
    }
    behaviorGraph->activeNodesChildrenIndices.unk00 = 0;
}
