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
    void* entries;                        // C0  src: GUESS (low)
    int entryCount;                          // C8  src: GUESS (low)
    int entryCapacity;                          // CC  src: GUESS (low)
    void* items;                        // D0  src: GUESS (low)
    int itemCount;                          // D8  src: GUESS (low)
    int itemCapacity;                          // DC  src: GUESS (low)
    unsigned char _pad_E0[0x8];
    unsigned char stringMap;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x17];
    void* pointers;                       // 100  src: GUESS (low)
    int pointerCount;                         // 108  src: GUESS (low)
    int pointerCapacity;                         // 10C  src: GUESS (low)
    unsigned char referenceMap;               // 110  src: GUESS (medium)
    unsigned char _pad_111[0x17];
    void* objectRefs;                       // 128  src: GUESS (medium)
    int objectRefCount;                         // 130  src: GUESS (medium)
    int objectRefCapacity;                         // 134  src: GUESS (medium)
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
    char* nameMap = (char*)&self->referenceMap;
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

    int i = self->objectRefCount - 1;
    if (i >= 0) {
        char** s = (char**)self->objectRefs + i;
        do {
            hkRefPtr_Release((char*)s);
            s--;
            i--;
        } while (i >= 0);
    }
    int cap = self->objectRefCapacity;
    self->objectRefCount = 0;
    if (cap >= 0)
        heapFree(self->objectRefs, (unsigned int)(cap & 0x3fffffff) << 3);
    self->objectRefs = 0;
    self->objectRefCapacity = 0x80000000;
    hkCachedHashMap_dtor_b55b0(nameMap);

    cap = self->pointerCapacity;
    self->pointerCount = 0;
    if (cap >= 0)
        heapFree(self->pointers, (unsigned int)(cap & 0x3fffffff) << 3);
    self->pointers = 0;
    self->pointerCapacity = 0x80000000;

    char* e8 = (char*)&self->stringMap;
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

    cap = self->itemCapacity;
    self->itemCount = 0;
    if (cap >= 0)
        heapFree(self->items, (unsigned int)(cap & 0x3fffffff) << 3);
    self->items = 0;
    self->itemCapacity = 0x80000000;

    cap = self->entryCapacity;
    self->entryCount = 0;
    if (cap >= 0)
        heapFree(self->entries, (unsigned int)(cap & 0x3fffffff) << 3);
    self->entries = 0;
    self->entryCapacity = 0x80000000;

    hkXmlStreamParser_dtor_6e0e0((char*)self);
}
