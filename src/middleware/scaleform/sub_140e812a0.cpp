// name: GArrayPagedBase<GFxFontCompactor::VertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x200-byte page)
// Grow pointer table (count +8, cap +0x10, data +0x18) and store a new 0x200-byte block at index a2.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e812a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e812a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e812a0_a1) == 0x20, "Struct_140e812a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e812a0(Struct_140e812a0_a1* a1, unsigned long long a2) {
    unsigned long long cap = a1->unk10;
    if (a2 >= cap) {
        void* v;
        unsigned long long old = a1->unk18;
        if (old) {
            v = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)old, 8 * cap + 0x200);
        } else {
            int v8 = 0x105;
            v = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &v8);
        }
        a1->unk18 = (unsigned long long)v;
        a1->unk10 += 0x40;
    }
    int v8 = 0x105;
    void* result = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &v8);
    void** data = (void**)a1->unk18;
    data[a2] = result;
    ++a1->unk08;
    return result;
}
