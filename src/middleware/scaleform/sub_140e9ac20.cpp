// name: GArrayPagedBase::allocatePage_140e9ac20  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9ac20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ac20_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pageArray;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9ac20_a1) == 0x20, "Struct_140e9ac20_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e9ac20: grow pointer array if idx >= capacity, allocate a 0x3000 block into slot idx, bump count.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9ac20(Struct_140e9ac20_a1* self, unsigned long long idx) {
    Struct_140e9ac20_a1* container = self;
    unsigned long long cap = container->capacity;
    if (idx >= cap) {
        void* p = container->pageArray;
        unsigned long long pageArray;
        if (p) {
            pageArray = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 8 * cap + 0x200);
        } else {
            int statId = 0x88;
            pageArray = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x200, &statId);
        }
        *(unsigned long long*)&container->pageArray = pageArray;
        container->capacity += 0x40;
    }
    int statId = 0x88;
    long long result = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x3000, &statId);
    ((long long*)container->pageArray)[idx] = result;
    ++container->pageCount;
    return result;
}
