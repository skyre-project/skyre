// name: GArrayPagedBase<GRasterizer::Cell, 8, 64, GAllocatorPagedLH_POD<GRasterizer::Cell, 134> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GRasterizer::Cell,8,64,GAllocatorPagedLH_POD<GRasterizer::Cell,134> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a pointer array: calls vtable+0x60 on the global object for each element (back to front), then the buffer, and zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e85810_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e85810_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85810_a1) == 0x20, "Struct_140e85810_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e85810(Struct_140e85810_a1* self) {
    long long unk08 = self->pageCount;
    if (unk08) {
        long long* cursor = &((long long*)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (self->pageCount);
        char* unk18 = (char*)self->pages;
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
