// name: GArrayPagedBase<GTessellator::MonoVertexType,10,64,GAllocatorPagedLH_POD<GTessellator::MonoVertexType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8efa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8efa0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8efa0_a1) == 0x20, "Struct_140e8efa0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e8efa0(Struct_140e8efa0_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    if (page >= cap) {
        void* p = container->unk18;
        if (p) {
            p = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 8 * cap + 0x200);
        } else {
            int v = 0x85;
            p = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x200, &v);
        }
        container->unk18 = p;
        container->capacity += 0x40;
    }
    int v = 0x85;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x4000, &v);
    ((void**)container->unk18)[page] = result;
    ++container->unk08;
    return (long long)result;
}
