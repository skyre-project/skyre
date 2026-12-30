// name: hkbBehaviorLinkingUtils::unlinkBehavior  // src: HAVOK_SDK (declared in hkbBehaviorLinkingUtils.h; drops the id maps and the clip bindings of the graph and its nested ones)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2b3c0: walks a 0x90-stride record array, resets per-record state, and frees the array (size 532 bytes).
#include "types/hkbBehaviorGraph.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2b3c0_p: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b2b3c0_p {
    unsigned char _pad_0[0x50];
    unsigned long long node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b2b3c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2b3c0_v7 {
    unsigned char _pad_0[0x12D];
    unsigned char isLinked[0x3];  // 12D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2b3c0_v7) == 0x130, "Struct_140b2b3c0_v7 layout");
}

namespace {
// Struct_140b2b3c0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2b3c0_v9 {
    unsigned char _pad_0[0xA0];
    void* unkA0;                        // A0
    void* unkA8;                        // A8
};
static_assert(sizeof(Struct_140b2b3c0_v9) == 0xB0, "Struct_140b2b3c0_v9 layout");
}
struct Map;
struct Alloc140aa66b0;
struct RefObj;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325f9f0[];
extern "C" void* DAT_143260f70;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkbBehaviorGraph_setEventIdMap(hkbBehaviorGraph* self, void* p);  // 140acd790
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph* self, void* p);  // 140acd7e0
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph* self, void* p);  // 140acd830
extern "C" void hkbUtils_collectNodesLeafFirst(void* a, long long b, int c, void* d, unsigned long long e);  // 140aef720
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" char* hkClass_isSuperClass(void* a, void* b, void* c);  // 140ab1720

namespace {
struct LocalMap {
    unsigned long long a;
    int b;
    int c;
};
struct ArrHdr {
    unsigned long long p;
    int n;
    int cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b2b3c0(hkbBehaviorGraph* rootBehavior) {
    char superOut, isReference;
    rootBehavior->isLinked = 0;
    hkbBehaviorGraph_setEventIdMap(rootBehavior, 0);
    hkbBehaviorGraph_setVariableIdMap(rootBehavior, 0);
    hkbBehaviorGraph_setAttributeIdMap(rootBehavior, 0);
    LocalMap arr;
    arr.c = -1;
    arr.a = 0;
    arr.b = 0;
    hkMapBase_insert_a6a60((Map*)&arr, hkContainerHeapAllocator_s_alloc, (unsigned long long)rootBehavior, 1);
    ArrHdr arrHdr;
    arrHdr.p = 0;
    arrHdr.n = 0;
    arrHdr.cap = 0x80000000;
    hkbUtils_collectNodesLeafFirst(rootBehavior->rootGenerator, 0, 0, &arrHdr, 0);
    int i = 0;
    if (arrHdr.n > 0) {
        size_t off = 0;
        do {
            void* classRegistry = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            void* genClass = (*(void* (**)(void*, unsigned long long))(*(char**)classRegistry + 0x20))(
                classRegistry, ((Struct_140b2b3c0_p*)((char*)arrHdr.p + off))->node);
            if (*hkClass_isSuperClass(hkbBehaviorGraphClass, &superOut, genClass)) {
                Struct_140b2b3c0_v7* nestedGraph = (Struct_140b2b3c0_v7*)((Struct_140b2b3c0_p*)((char*)arrHdr.p + off))->node;
                if (nestedGraph) {
                    int index = hkMapBase_findKey((Map*)&arr, (unsigned long long)nestedGraph);
                    if (index > arr.c) {
                        *(char*)&nestedGraph->isLinked = 0;
                        hkbBehaviorGraph_setEventIdMap((hkbBehaviorGraph*)nestedGraph, 0);
                        hkbBehaviorGraph_setVariableIdMap((hkbBehaviorGraph*)nestedGraph, 0);
                        hkbBehaviorGraph_setAttributeIdMap((hkbBehaviorGraph*)nestedGraph, 0);
                        hkMapBase_insert_a6a60((Map*)&arr, hkContainerHeapAllocator_s_alloc, (unsigned long long)nestedGraph, 1);
                    }
                }
            } else if (*hkClass_isSuperClass(hkbSequenceClass, &isReference, genClass)) {
                Struct_140b2b3c0_v9* referenceGenerator = (Struct_140b2b3c0_v9*)*(char**)&((Struct_140b2b3c0_p*)((char*)arrHdr.p + off))->node;
                void* unkA0 = referenceGenerator->unkA0;
                if (unkA0)
                    hkReferencedObject_RemoveReference((RefObj*)unkA0);
                referenceGenerator->unkA0 = 0;
                void* unkA8 = referenceGenerator->unkA8;
                if (unkA8)
                    hkReferencedObject_RemoveReference((RefObj*)unkA8);
                referenceGenerator->unkA8 = 0;
            }
            ++i;
            off += 0x90;
        } while (i < arrHdr.n);
    }
    arrHdr.n = 0;
    if (arrHdr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)arrHdr.p, 0x90u * ((unsigned)arrHdr.cap & 0x3fffffffu));
    arrHdr.p = 0;
    arrHdr.cap = 0x80000000;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&arr, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&arr);
}
