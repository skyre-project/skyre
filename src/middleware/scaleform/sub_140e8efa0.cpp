// name: GArrayPagedBase<GTessellator::MonoVertexType,10,64,GAllocatorPagedLH_POD<GTessellator::MonoVertexType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8efa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8efa0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8efa0_a1) == 0x20, "Struct_140e8efa0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e8efa0(Struct_140e8efa0_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    if (a2 >= cap) {
        void* p = a1->unk18;
        if (p) {
            p = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 8 * cap + 0x200);
        } else {
            int v = 0x85;
            p = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x200, &v);
        }
        a1->unk18 = p;
        a1->unk10 += 0x40;
    }
    int v = 0x85;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x4000, &v);
    ((void**)a1->unk18)[a2] = result;
    ++a1->unk08;
    return (long long)result;
}
