// name: GArrayPagedBase<GFxFontCompactor::ContourType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::ContourType,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow pointer array (cap +0x40 when a2>=cap), allocate 0x200 block into slot a2, bump count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e81210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e81210_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e81210_a1) == 0x20, "Struct_140e81210_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e81210(Struct_140e81210_a1* self, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long unk10 = self->unk10;
    int v8;
    void* unk18;
    if (page >= unk10) {
        unsigned long long v5 = self->unk18;
        if (v5) {
            unk18 = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)v5, 8 * unk10 + 0x200);
        } else {
            v8 = 0x105;
            unk18 = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &v8);
        }
        self->unk18 = (unsigned long long)unk18;
        self->unk10 += 0x40;
    }
    v8 = 0x105;
    void* result = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &v8);
    ((void**)self->unk18)[page] = result;
    ++self->unk08;
    return result;
}
