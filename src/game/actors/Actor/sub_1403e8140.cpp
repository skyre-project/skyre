// name: Actor::AddUniqueArrayEntry  // src: GUESS (confidence: medium) (scans BSTArray at this+0x410 for pointer, returns if present, else grows via ReserveSlot and stores)
// sub_1403e8140: BSTArray<void*> find-or-insert at this+0x410 (scan, then grow via sub_140ce0a20 and store)
#include "global_names.h"  // global names

namespace {
// Struct_1403e8140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8140_a1 {
    unsigned char _pad_0[0x410];
    unsigned char entries[0x10];         // 410  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int entryCount;                // 420  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8140_a1) == 0x424, "Struct_1403e8140_a1 layout");
}

// Opaque_1403e8140_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8140_a2;
struct IAllocatorFunctor;
struct BSTArrHdr {
    void** data;
    unsigned cap;
    unsigned size;
};
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" void sub_1403e8140(Struct_1403e8140_a1* listOwner /* src: GUESS (medium) */, Opaque_1403e8140_a2* entry /* src: GUESS (medium) */) {
    BSTArrHdr* arr = (BSTArrHdr*)&listOwner->entries;
    unsigned idx = 0xFFFFFFFF;
    unsigned n = arr->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (arr->data[i] != entry) idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
        if (idx != 0xFFFFFFFF) return;
    }
    void* f[2];
    f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f[1] = arr;
    idx = BSTArrayBase_AddUninitialized(&listOwner->entryCount, (IAllocatorFunctor*)f, arr->cap, 8);
    if (idx != 0xFFFFFFFF) arr->data[idx] = entry;
}
