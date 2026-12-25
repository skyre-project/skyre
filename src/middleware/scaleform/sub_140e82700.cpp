// name: GArrayPagedBase<GStrokeVertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page of 64 points)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e82700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82700_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e82700_a1) == 0x20, "Struct_140e82700_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e82700(Struct_140e82700_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    unsigned long long result;
    int tag;
    if (a2 >= cap) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        if (a1->unk18) {
            void* p = mgr->vtbl->Realloc(mgr, (void*)a1->unk18, 8 * cap + 0x80);
            a1->unk18 = (unsigned long long)p;
        } else {
            tag = 0x87;
            void* p = mgr->vtbl->AllocAutoHeap_E(mgr, a1, 0x80, &tag);
            a1->unk18 = (unsigned long long)p;
        }
        a1->unk10 += 0x10;
    }
    tag = 0x87;
    result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x300, &tag);
    ((unsigned long long*)a1->unk18)[a2] = result;
    ++a1->unk08;
    return result;
}
