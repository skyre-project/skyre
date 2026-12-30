// name: GArrayPagedBase<GPointType, 8, 64, GAllocatorPagedLH_POD<GPointType, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GPointType,8,64,GAllocatorPagedLH_POD<GPointType,138> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e62b10: drains a pointer array (count at +8, data at +0x18) by calling the global's vfunc+0x60 on each entry, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e62b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e62b10_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e62b10_a1) == 0x20, "Struct_140e62b10_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e62b10(Struct_140e62b10_a1* self) {
    long long unk08 = self->pageCount;
    if (unk08) {
        void** page = &((void**)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *page);
            page = page - 1;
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
