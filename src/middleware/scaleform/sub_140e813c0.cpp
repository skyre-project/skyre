// name: GArrayPagedBase<GFxFontCompactor::VertexType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::VertexType,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows a 0x40-step slot array in a1 when a2 >= a1[2], allocates a 0x100 block via the global MM, stores it at index a2, increments a1[1].
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e813c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e813c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long pages;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e813c0_a1) == 0x20, "Struct_140e813c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e813c0(Struct_140e813c0_a1* self, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long unk10 = self->pageCapacity;
    unsigned int statId;
    void* result;
    if (page >= unk10) {
        unsigned long long unk18 = self->pages;
        void* newPages;
        if (unk18) {
            void* mm = GMemory_pGlobalHeap;
            newPages = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)unk18, 8 * unk10 + 0x200);
        } else {
            statId = 0x105;
            void* mm = GMemory_pGlobalHeap;
            newPages = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 0x200, &statId);
        }
        self->pages = (unsigned long long)newPages;
        self->pageCapacity += 0x40;
    }
    statId = 0x105;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    result = mm2->vtbl->Alloc_A(mm2, 0x100, &statId);
    ((void**)self->pages)[page] = result;
    ++self->pageCount;
    return result;
}
