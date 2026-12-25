// name: GArrayPagedBase::allocatePage_140e9acc0  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// sub_140e9acc0: grow pointer array if idx>=cap, allocate 0x3C00 entry, store at arr[idx], ++count
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9acc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9acc0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e9acc0_a1) == 0x20, "Struct_140e9acc0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9acc0(Struct_140e9acc0_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    if (a2 >= cap) {
        void* p = a1->unk18;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        long long v6;
        if (p) {
            v6 = (long long)mm->vtbl->Realloc(mm, p, 8 * cap + 0x200);
        } else {
            int v8 = 0x88;
            v6 = (long long)mm->vtbl->AllocAutoHeap_E(mm, a1, 0x200, &v8);
        }
        *(long long*)&a1->unk18 = v6;
        a1->unk10 += 0x40;
    }
    int v8 = 0x88;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    long long result = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, a1, 0x3C00, &v8);
    ((long long*)a1->unk18)[a2] = result;
    ++a1->unk08;
    return result;
}
