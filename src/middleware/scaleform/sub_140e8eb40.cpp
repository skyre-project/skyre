// name: GArrayPagedBase<unsigned int,8,64,GAllocatorPagedLH_POD<unsigned int,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// sub_140e8eb40: grow-and-store into a 64-bit pointer array (count +8, cap +0x10, data +0x18)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8eb40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8eb40_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* newp;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8eb40_a1) == 0x20, "Struct_140e8eb40_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e8eb40(Struct_140e8eb40_a1* vec /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = vec->capacity;
    int statId;
    if (page >= cap) {
        void* p = vec->newp;
        void* newp;
        if (p) {
            newp = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 0x200 + cap * 8);
        } else {
            statId = 0x85;
            newp = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, vec, 0x200, &statId);
        }
        vec->newp = newp;
        vec->capacity += 0x40;
    }
    statId = 0x85;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, vec, 0x400, &statId);
    ((void**)vec->newp)[page] = result;
    (vec->pageCount)++;
    return result;
}
