// name: `anonymous namespace'::Reader::~Reader  // src: FO4_PDB (order: between 140c6dc30 and 140c6e050; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 667, here 650)
// sub_140c6ddc0: tear down two index/array containers at a1+0x110 / a1+0xE8 and four buffers, then tail-call sub_140c6e0e0.
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6ddc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6ddc0_a1 {
    unsigned char _pad_0[0xC0];
    void* unkC0;                        // C0
    int unkC8;                          // C8
    int unkCC;                          // CC
    void* unkD0;                        // D0
    int unkD8;                          // D8
    int unkDC;                          // DC
    unsigned char _pad_E0[0x8];
    unsigned char unkE8;  // E8
    unsigned char _pad_E9[0x17];
    void* unk100;                       // 100
    int unk108;                         // 108
    int unk10C;                         // 10C
    unsigned char unk110;               // 110
    unsigned char _pad_111[0x17];
    void* unk128;                       // 128
    int unk130;                         // 130
    int unk134;                         // 134
};
static_assert(sizeof(Struct_140c6ddc0_a1) == 0x138, "Struct_140c6ddc0_a1 layout");
}

extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_clear(char* a);  // 140ab5710
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkString_strFree_a5e30(char* a, char* b);  // 140aa5e30
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void ReferenceInfo_dtor(char* a);  // 140c6e050
extern "C" void hkXmlStreamParser_dtor_6e0e0(char* a);  // 140c6e0e0
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

namespace {
__forceinline void heapFree(void* p, unsigned int sz) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, sz);
}
}

extern "C" void sub_140c6ddc0(Struct_140c6ddc0_a1* a1) {
    char* v1 = (char*)&a1->unk110;
    bool v16;
    char* idx = hkCachedHashMap_getIterator_b59a0(v1);
    char* rdi = idx;
    hkCachedHashMap_isValid(v1, (char*)&v16, rdi);
    while (v16) {
        char* rsi = hkCachedHashMap_getValue(v1, rdi);
        if (rsi) {
            ReferenceInfo_dtor(rsi);
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(rsi, 0x28);
        }
        rdi = hkCachedHashMap_hkStringMapOperations_getNext(v1, rdi);
        hkCachedHashMap_isValid(v1, (char*)&v16, rdi);
    }

    int i = a1->unk130 - 1;
    if (i >= 0) {
        char** s = (char**)a1->unk128 + i;
        do {
            hkRefPtr_Release((char*)s);
            s--;
            i--;
        } while (i >= 0);
    }
    int cap = a1->unk134;
    a1->unk130 = 0;
    if (cap >= 0)
        heapFree(a1->unk128, (unsigned int)(cap & 0x3fffffff) << 3);
    a1->unk128 = 0;
    a1->unk134 = 0x80000000;
    hkCachedHashMap_dtor_b55b0(v1);

    cap = a1->unk10C;
    a1->unk108 = 0;
    if (cap >= 0)
        heapFree(a1->unk100, (unsigned int)(cap & 0x3fffffff) << 3);
    a1->unk100 = 0;
    a1->unk10C = 0x80000000;

    char* e8 = (char*)&a1->unkE8;
    char* r = hkCachedHashMap_getIterator_b59a0(e8);
    char* idx2 = r;
    hkCachedHashMap_isValid(e8, (char*)&v16, idx2);
    while (v16) {
        char* p = hkCachedHashMap_getKey(e8, idx2);
        hkString_strFree_a5e30(p, hkContainerHeapAllocator_s_alloc);
        idx2 = hkCachedHashMap_hkStringMapOperations_getNext(e8, idx2);
        hkCachedHashMap_isValid(e8, (char*)&v16, idx2);
    }
    hkCachedHashMap_clear(e8);
    hkCachedHashMap_dtor_b55b0(e8);

    cap = a1->unkDC;
    a1->unkD8 = 0;
    if (cap >= 0)
        heapFree(a1->unkD0, (unsigned int)(cap & 0x3fffffff) << 3);
    a1->unkD0 = 0;
    a1->unkDC = 0x80000000;

    cap = a1->unkCC;
    a1->unkC8 = 0;
    if (cap >= 0)
        heapFree(a1->unkC0, (unsigned int)(cap & 0x3fffffff) << 3);
    a1->unkC0 = 0;
    a1->unkCC = 0x80000000;

    hkXmlStreamParser_dtor_6e0e0((char*)a1);
}
