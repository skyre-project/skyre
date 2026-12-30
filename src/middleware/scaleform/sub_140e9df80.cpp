// name: GArrayPagedBase<GFxGlyphFitter::VertexType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::VertexType,6,16,GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType,2> >::ClearAndRelease(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9df80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9df80_self {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9df80_self) == 0x20, "Struct_140e9df80_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9df80(Struct_140e9df80_self* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9df80(Struct_140e9df80_self* self) {
    long long n = self->pageCount;
    if (n) {
        void** pagePtr = (void**)self->pages + (n - 1);
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr--;
        } while (self->pageCount);
        void* base = (void*)self->pages;
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, base);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
