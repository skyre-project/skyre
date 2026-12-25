// name: GArrayPagedBase<GRectPacker::PackType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Grow-and-append slot allocator: ensures capacity for index a2, allocates an entry via DAT_143275ae0 vtbl+0x70, stores it at data[a2], bumps count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e84bd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84bd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e84bd0_a1) == 0x20, "Struct_140e84bd0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e84bd0(Struct_140e84bd0_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    void* v;
    void* result;
    int v8;
    if (a2 >= cap) {
        void* data = a1->unk18;
        if (data) {
            v = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, data, 8 * cap + 0x80);
        } else {
            v8 = 2;
            v = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x80, &v8);
        }
        a1->unk18 = v;
        a1->unk10 += 0x10;
    }
    v8 = 2;
    result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x80, &v8);
    ((void**)(a1->unk18))[a2] = result;
    ++a1->unk08;
    return result;
}
