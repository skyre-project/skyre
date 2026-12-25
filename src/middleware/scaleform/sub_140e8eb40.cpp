// name: GArrayPagedBase<unsigned int,8,64,GAllocatorPagedLH_POD<unsigned int,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// sub_140e8eb40: grow-and-store into a 64-bit pointer array (count +8, cap +0x10, data +0x18)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8eb40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8eb40_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8eb40_a1) == 0x20, "Struct_140e8eb40_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e8eb40(Struct_140e8eb40_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    int v8;
    if (a2 >= cap) {
        void* p = a1->unk18;
        void* newp;
        if (p) {
            newp = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 0x200 + cap * 8);
        } else {
            v8 = 0x85;
            newp = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x200, &v8);
        }
        a1->unk18 = newp;
        a1->unk10 += 0x40;
    }
    v8 = 0x85;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x400, &v8);
    ((void**)a1->unk18)[a2] = result;
    (a1->unk08)++;
    return result;
}
