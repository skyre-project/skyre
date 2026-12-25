// name: GArrayPagedBase::allocatePage_140e9ac20  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9ac20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ac20_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e9ac20_a1) == 0x20, "Struct_140e9ac20_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e9ac20: grow pointer array if idx >= capacity, allocate a 0x3000 block into slot idx, bump count.
extern "C" long long sub_140e9ac20(Struct_140e9ac20_a1* self, unsigned long long idx) {
    Struct_140e9ac20_a1* a1 = self;
    unsigned long long cap = a1->unk10;
    if (idx >= cap) {
        void* p = a1->unk18;
        unsigned long long v6;
        if (p) {
            v6 = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 8 * cap + 0x200);
        } else {
            int v8 = 0x88;
            v6 = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x200, &v8);
        }
        *(unsigned long long*)&a1->unk18 = v6;
        a1->unk10 += 0x40;
    }
    int v8 = 0x88;
    long long result = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x3000, &v8);
    ((long long*)a1->unk18)[idx] = result;
    ++a1->unk08;
    return result;
}
