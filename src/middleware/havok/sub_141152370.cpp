// name: hkGeometryProcessing::PoolAllocator::allocateNewPool  // src: FO4_PDB (order: between 141151860 and 1411525b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 157, here 144)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0xC20 block via the global allocator, builds its 32-node free list, and links it into *a1.
#include "types/Struct_141151fd0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141152370_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141152370_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x8];
    void* blockAlloc;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141152370_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141152370_base {
    unsigned char _pad_0[0xBA0];
    unsigned char lastElement[0x8];  // BA0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141152370_base) == 0xBA8, "Struct_141152370_base layout");
}

namespace {
// Struct_141152370_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152370_v6 {
    unsigned char _pad_0[0xC08];
    char* prev;  // C08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141152370_v6) == 0xC10, "Struct_141152370_v6 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" Struct_141151fd0* sub_141152370(__int64* poolHead /* src: GUESS (medium) */) {
    void* unkC00 = 0;
    void* alloc_fn = ((Struct_141152370_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->blockAlloc;
    Struct_141151fd0* base = (Struct_141151fd0*)((void* (*)(void*, unsigned))alloc_fn)(hkContainerHeapAllocator_s_alloc, 0xC20);
    char* unkBA0 = (char*)((Struct_141152370_base*)base)->lastElement;
    int remaining = (int)(__int64)unkC00 + 0x1F;
    do {
        *(void**)unkBA0 = unkC00;
        unkC00 = unkBA0;
        unkBA0 -= 0x60;
        --remaining;
    } while (remaining >= 0);
    base->unkC18 = 0;
    base->freeList = unkC00;
    base->unkC08 = 0;
    *(long long*)&base->unkC10 = *poolHead;
    *poolHead = (__int64)base;
    Struct_141152370_v6* unkC10 = (Struct_141152370_v6*)base->unkC10;
    if (unkC10)
        unkC10->prev = (char*)base;
    return base;
}
