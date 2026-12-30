// name: GArrayPagedBase<GFxFontCompactor::VertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x200-byte page)
// Grow pointer table (count +8, cap +0x10, data +0x18) and store a new 0x200-byte block at index a2.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e812a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e812a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e812a0_a1) == 0x20, "Struct_140e812a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e812a0(Struct_140e812a0_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    if (page >= cap) {
        void* v;
        unsigned long long old = container->unk18;
        if (old) {
            v = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)old, 8 * cap + 0x200);
        } else {
            int statId = 0x105;
            v = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &statId);
        }
        container->unk18 = (unsigned long long)v;
        container->capacity += 0x40;
    }
    int statId = 0x105;
    void* result = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &statId);
    void** data = (void**)container->unk18;
    data[page] = result;
    ++container->unk08;
    return result;
}
