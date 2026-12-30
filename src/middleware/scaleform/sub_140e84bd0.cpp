// name: GArrayPagedBase<GRectPacker::PackType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Grow-and-append slot allocator: ensures capacity for index a2, allocates an entry via DAT_143275ae0 vtbl+0x70, stores it at data[a2], bumps count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e84bd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84bd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e84bd0_a1) == 0x20, "Struct_140e84bd0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e84bd0(Struct_140e84bd0_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    void* v;
    void* result;
    int statId;
    if (page >= cap) {
        void* data = container->pages;
        if (data) {
            v = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, data, 8 * cap + 0x80);
        } else {
            statId = 2;
            v = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x80, &statId);
        }
        container->pages = v;
        container->capacity += 0x10;
    }
    statId = 2;
    result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x80, &statId);
    ((void**)(container->pages))[page] = result;
    ++container->pageCount;
    return result;
}
