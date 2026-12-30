// name: GArrayPagedBase<GStrokeVertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page of 64 points)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e82700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82700_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long pages;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82700_a1) == 0x20, "Struct_140e82700_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e82700(Struct_140e82700_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    unsigned long long result;
    int tag;
    if (page >= cap) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        if (container->pages) {
            void* p = mgr->vtbl->Realloc(mgr, (void*)container->pages, 8 * cap + 0x80);
            container->pages = (unsigned long long)p;
        } else {
            tag = 0x87;
            void* p = mgr->vtbl->AllocAutoHeap_E(mgr, container, 0x80, &tag);
            container->pages = (unsigned long long)p;
        }
        container->capacity += 0x10;
    }
    tag = 0x87;
    result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x300, &tag);
    ((unsigned long long*)container->pages)[page] = result;
    ++container->pageCount;
    return result;
}
