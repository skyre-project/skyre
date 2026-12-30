// name: GArrayPagedBase<GFxGlyphFitter::VertexType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::VertexType,6,16,GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType,2> >::ClearAndRelease(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9df80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9df80_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e9df80_self) == 0x20, "Struct_140e9df80_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9df80(Struct_140e9df80_self* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9df80(Struct_140e9df80_self* self) {
    long long n = self->unk08;
    if (n) {
        void** pagePtr = (void**)self->unk18 + (n - 1);
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr--;
        } while (self->unk08);
        void* base = (void*)self->unk18;
        self->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, base);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
