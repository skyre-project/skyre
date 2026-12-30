// name: GArrayPagedBase::allocatePage_140e9acc0  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// sub_140e9acc0: grow pointer array if idx>=cap, allocate 0x3C00 entry, store at arr[idx], ++count
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9acc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9acc0_a1 {
    unsigned char _pad_0[0x8];
    long long pageCount;                    // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pageArray;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9acc0_a1) == 0x20, "Struct_140e9acc0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9acc0(Struct_140e9acc0_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    if (page >= cap) {
        void* p = container->pageArray;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        long long pageArray;
        if (p) {
            pageArray = (long long)mm->vtbl->Realloc(mm, p, 8 * cap + 0x200);
        } else {
            int statId = 0x88;
            pageArray = (long long)mm->vtbl->AllocAutoHeap_E(mm, container, 0x200, &statId);
        }
        *(long long*)&container->pageArray = pageArray;
        container->capacity += 0x40;
    }
    int statId = 0x88;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    long long result = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, container, 0x3C00, &statId);
    ((long long*)container->pageArray)[page] = result;
    ++container->pageCount;
    return result;
}
