// name: hkbBehaviorGraph::initializeGlobalTransitionData  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; makes the record (0x60 bytes) and fills it from the graph)
// sub_140ace720 -- lazily create the behavior graph's GlobalTransitionData (0x60 bytes from the thread scrap heap) at +0xb0, then run sub_140ad03a0 and release both temporary arrays.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ace720_140ace720: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140ace720_140ace720 {
    unsigned char _pad_0[0x8];
    unsigned int memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned int unk3C;                 // 3C
    long long unk40;                    // 40
    int unk48;                          // 48
    unsigned int unk4C;                 // 4C
    long long stateMachines;                    // 50  src: GUESS (low)
    int stateMachineCount;                          // 58  src: GUESS (low)
    unsigned int stateMachineHashMask;                 // 5C  src: GUESS (low)
};
}

namespace {
struct RefObj;
struct Alloc140aa66b0;
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_1419c09d0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbBehaviorGraph_collectStateMachinesRootFirstInternal(hkbBehaviorGraph*, void*, void*, int, int, void*, void*, void*);  // 140ad03a0
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor(...);  // 140aa6510

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT_(p, off) (*(void**)(*(char**)(p) + (off)))

extern "C" void sub_140ace720(hkbBehaviorGraph* self, void*, void*, void*) {
    struct HkArr {
        long long data;
        int size;
        int cap;
    } a, b;
    a.cap = -1;
    a.data = 0;
    a.size = 0;
    b.data = 0;
    b.size = 0;
    b.cap = -1;
    if (self->globalTransitionData.unk00 == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = *(void**)&tls->heap;
        char* o = ((char* (*)(void*, unsigned))VT_(heap, 8))(heap, 0x60);
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->memSize = 0x1ffff;
        F_(void*, o, 0) = vtbl_1419c09d0;
        ((Struct_140ace720_140ace720*)o)->unk10 = 0;
        ((Struct_140ace720_140ace720*)o)->unk18 = 0;
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->unk1C = 0x80000000u;
        ((Struct_140ace720_140ace720*)o)->unk20 = 0;
        ((Struct_140ace720_140ace720*)o)->unk28 = 0;
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->unk2C = 0x80000000u;
        ((Struct_140ace720_140ace720*)o)->unk30 = 0;
        ((Struct_140ace720_140ace720*)o)->unk38 = 0;
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->unk3C = 0xffffffffu;
        ((Struct_140ace720_140ace720*)o)->unk40 = 0;
        ((Struct_140ace720_140ace720*)o)->unk48 = 0;
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->unk4C = 0xffffffffu;
        ((Struct_140ace720_140ace720*)o)->stateMachines = 0;
        ((Struct_140ace720_140ace720*)o)->stateMachineCount = 0;
        *(unsigned*)&((Struct_140ace720_140ace720*)o)->stateMachineHashMask = 0xffffffffu;
        RefObj* prev = ((RefObj*)self->globalTransitionData.unk00);
        if (prev != 0 && (char*)prev != o) hkReferencedObject_RemoveReference(prev);
        self->globalTransitionData.unk00 = o;
    }
    char flag = 0;
    hkbBehaviorGraph_collectStateMachinesRootFirstInternal(self, self->rootGenerator, 0, -1, 0, &a, &flag, &b);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&b, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&b);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&a, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&a);
}
