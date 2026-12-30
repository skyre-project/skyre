// name: GArrayPagedBase::allocatePage_140e9ad60  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// sub_140e9ad60: page-table grow + new 0xC00-byte page on the Scaleform heap (DAT_143275ae0).
// swapfixA: the grow path stores the Realloc (+0x58) / Alloc (+0x70) result into a1+0x18 (was a constant 0,
// so the following page store dereferenced a null table).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9ad60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ad60_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* grown;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9ad60_a1) == 0x20, "Struct_140e9ad60_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9ad60(Struct_140e9ad60_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long cap = container->capacity;
    if (page >= cap) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        void* arr = container->grown;
        void* grown;
        if (arr) {
            grown = mm->vtbl->Realloc(mm, arr, cap * 8 + 0x200);
        } else {
            int info = 0x88;
            grown = mm->vtbl->AllocAutoHeap_E(mm, container, 0x200, &info);
        }
        container->grown = grown;
        container->capacity += 0x40;
    }
    int info2 = 0x88;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0xC00, &info2);
    ((void**)container->grown)[page] = result;
    ++container->pageCount;
    return (long long)result;
}
