// name: GArrayPagedBase<GFxFontCompactor::ContourType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::ContourType,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow pointer array (cap +0x40 when a2>=cap), allocate 0x200 block into slot a2, bump count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e81210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e81210_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long buffer;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e81210_a1) == 0x20, "Struct_140e81210_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e81210(Struct_140e81210_a1* self, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long unk10 = self->pageCapacity;
    int statId;
    void* unk18;
    if (page >= unk10) {
        unsigned long long oldBuffer = self->buffer;
        if (oldBuffer) {
            unk18 = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)oldBuffer, 8 * unk10 + 0x200);
        } else {
            statId = 0x105;
            unk18 = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &statId);
        }
        self->buffer = (unsigned long long)unk18;
        self->pageCapacity += 0x40;
    }
    statId = 0x105;
    void* result = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x200, &statId);
    ((void**)self->buffer)[page] = result;
    ++self->pageCount;
    return result;
}
