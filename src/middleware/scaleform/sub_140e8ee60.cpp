// name: GArrayPagedBase<GTessellator::IntersectionType,6,64,GAllocatorPagedLH_POD<GTessellator::IntersectionType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
// Grow-and-append into a pointer array (self+0x8 count, +0x10 cap, +0x18 data) via the MM singleton vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8ee60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ee60_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long pageData;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8ee60_a1) == 0x20, "Struct_140e8ee60_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e8ee60(Struct_140e8ee60_a1* self, unsigned __int64 idx) {
    Struct_140e8ee60_a1* container = self;
    unsigned __int64 capacity = container->capacity;
    if (idx >= capacity) {
        void* pageData;
        if (container->pageData) {
            pageData = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)container->pageData, 8 * capacity + 0x200);
        } else {
            int tag = 0x85;
            pageData = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x200, &tag);
        }
        container->pageData = (unsigned __int64)pageData;
        container->capacity += 0x40;
    }
    int tag2 = 0x85;
    __int64 result = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x300, &tag2);
    ((__int64*)container->pageData)[idx] = result;
    ++container->pageCount;
    return result;
}
