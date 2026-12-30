// name: hkbBehaviorGraph::initializeGlobalTransitionDataForLinkedGraph  // src: GUESS (confidence: low) (makes the global transition record for a linked graph and collects the event ids that start global transitions; hkbWorld::link calls it)
// sub_140ace8e0: TLS-backed hkbBehaviorGraph transition-data setup, populates an out-list and frees/reallocates its buffer.
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph__GlobalTransitionData.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ace8e0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ace8e0_p {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ace8e0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ace8e0_b {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    void* stateMachines;                        // 50  src: GUESS (medium)
    int stateMachineCount;                          // 58  src: GUESS (low)
    int stateMachineHashMask;                          // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ace8e0_b) == 0x60, "Struct_140ace8e0_b layout");
}

namespace {
// Struct_140ace8e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ace8e0_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char stateMachines[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ace8e0_unk00) == 0x58, "Struct_140ace8e0_unk00 layout");
}

namespace {
// Struct_140ace8e0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ace8e0_v9 {
    unsigned char _pad_0[0x40];
    short nodeId;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140ace8e0_v9) == 0x42, "Struct_140ace8e0_v9 layout");
}

struct RefObj;
struct Map;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkbUtils_collectNodesLeafFirst(void* a, void* b, int c, void* d, void* e);  // 140aef720

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c09d0[];
extern "C" char DAT_143260380[];
extern "C" void* DAT_143260f70;
extern "C" char DAT_1420bce08[];

namespace {
struct Out {
    void* p;
    int n;
    unsigned cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ace8e0(hkbBehaviorGraph* graph /* src: GUESS (medium) */) {
    if (graph->globalTransitionData.unk00 == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* al = tls->heap;
        hkbBehaviorGraph__GlobalTransitionData* b = (hkbBehaviorGraph__GlobalTransitionData*)al->blockAlloc(0x60);
        *(int*)&b->memSizeAndFlags = 0x1FFFF;
        *(void**)b = hkbBehaviorGraph_GlobalTransitionData_vftable;
        ((Struct_140ace8e0_b*)b)->unk10 = 0;
        ((Struct_140ace8e0_b*)b)->unk18 = 0;
        ((Struct_140ace8e0_b*)b)->unk1C = 0x80000000;
        ((Struct_140ace8e0_b*)b)->unk20 = 0;
        ((Struct_140ace8e0_b*)b)->unk28 = 0;
        ((Struct_140ace8e0_b*)b)->unk2C = 0x80000000;
        ((Struct_140ace8e0_b*)b)->unk30 = 0;
        ((Struct_140ace8e0_b*)b)->unk38 = 0;
        ((Struct_140ace8e0_b*)b)->unk3C = 0xFFFFFFFF;
        ((Struct_140ace8e0_b*)b)->unk40 = 0;
        ((Struct_140ace8e0_b*)b)->unk48 = 0;
        ((Struct_140ace8e0_b*)b)->unk4C = 0xFFFFFFFF;
        ((Struct_140ace8e0_b*)b)->stateMachines = 0;
        ((Struct_140ace8e0_b*)b)->stateMachineCount = 0;
        ((Struct_140ace8e0_b*)b)->stateMachineHashMask = 0xFFFFFFFF;
        void* oldData = graph->globalTransitionData.unk00;
        if (oldData && oldData != (void*)b)
            hkReferencedObject_RemoveReference((RefObj*)oldData);
        graph->globalTransitionData.unk00 = b;
    }

    Out out;
    out.p = 0;
    out.n = 0;
    out.cap = 0x80000000;
    hkbUtils_collectNodesLeafFirst(graph->rootGenerator, graph, 0, &out, 0);

    int nodeCount = out.n;
    int nodeId = 0;
    if (nodeCount > 0) {
        long long nodeOffset = 0;
        do {
            Struct_140ace8e0_v9* entry = (Struct_140ace8e0_v9*)((Struct_140ace8e0_p*)((char*)out.p + nodeOffset))->node;
            entry->nodeId = nodeId;
            char* typeInfo = (char*)(*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            if ((char*)(*(void* (**)(void*, void*))(*(char**)typeInfo + 0x20))(typeInfo, entry) == hkbStateMachineClass)
                hkMapBase_insert_a6a60((Map*)((Struct_140ace8e0_unk00*)graph->globalTransitionData.unk00)->stateMachines, hkContainerHeapAllocator_s_alloc,
                                       (unsigned long long)(long long)entry->nodeId, (unsigned long long)entry);
            ++nodeId;
            nodeOffset += 0x90;
        } while (nodeId < nodeCount);
    }

    unsigned long long result = out.cap;
    graph->numStaticNodes = nodeCount;
    graph->nextUniqueID = nodeCount;
    graph->uniqueIDPool.size = 0;
    out.n = 0;
    if ((int)result >= 0) {
        unsigned sz = 0x90 * ((unsigned)result & 0x3FFFFFFF);
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(out.p, sz);
    }
    return result;
}
