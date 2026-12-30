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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c6ddc0(Struct_140c6ddc0_a1* self /* src: GUESS (medium) */) {
    char* nameMap = (char*)&self->unk110;
    bool hasEntry;
    char* idx = hkCachedHashMap_getIterator_b59a0(nameMap);
    char* rdi = idx;
    hkCachedHashMap_isValid(nameMap, (char*)&hasEntry, rdi);
    while (hasEntry) {
        char* rsi = hkCachedHashMap_getValue(nameMap, rdi);
        if (rsi) {
            ReferenceInfo_dtor(rsi);
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(rsi, 0x28);
        }
        rdi = hkCachedHashMap_hkStringMapOperations_getNext(nameMap, rdi);
        hkCachedHashMap_isValid(nameMap, (char*)&hasEntry, rdi);
    }

    int i = self->unk130 - 1;
    if (i >= 0) {
        char** s = (char**)self->unk128 + i;
        do {
            hkRefPtr_Release((char*)s);
            s--;
            i--;
        } while (i >= 0);
    }
    int cap = self->unk134;
    self->unk130 = 0;
    if (cap >= 0)
        heapFree(self->unk128, (unsigned int)(cap & 0x3fffffff) << 3);
    self->unk128 = 0;
    self->unk134 = 0x80000000;
    hkCachedHashMap_dtor_b55b0(nameMap);

    cap = self->unk10C;
    self->unk108 = 0;
    if (cap >= 0)
        heapFree(self->unk100, (unsigned int)(cap & 0x3fffffff) << 3);
    self->unk100 = 0;
    self->unk10C = 0x80000000;

    char* e8 = (char*)&self->unkE8;
    char* r = hkCachedHashMap_getIterator_b59a0(e8);
    char* idx2 = r;
    hkCachedHashMap_isValid(e8, (char*)&hasEntry, idx2);
    while (hasEntry) {
        char* p = hkCachedHashMap_getKey(e8, idx2);
        hkString_strFree_a5e30(p, hkContainerHeapAllocator_s_alloc);
        idx2 = hkCachedHashMap_hkStringMapOperations_getNext(e8, idx2);
        hkCachedHashMap_isValid(e8, (char*)&hasEntry, idx2);
    }
    hkCachedHashMap_clear(e8);
    hkCachedHashMap_dtor_b55b0(e8);

    cap = self->unkDC;
    self->unkD8 = 0;
    if (cap >= 0)
        heapFree(self->unkD0, (unsigned int)(cap & 0x3fffffff) << 3);
    self->unkD0 = 0;
    self->unkDC = 0x80000000;

    cap = self->unkCC;
    self->unkC8 = 0;
    if (cap >= 0)
        heapFree(self->unkC0, (unsigned int)(cap & 0x3fffffff) << 3);
    self->unkC0 = 0;
    self->unkCC = 0x80000000;

    hkXmlStreamParser_dtor_6e0e0((char*)self);
}
