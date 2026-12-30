// name: GArrayPagedBase::ClearAndRelease_140e7d260  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destroys/frees a counted pointer array (count @+8, data @+0x18) via DAT_143275ae0 vtbl+0x60, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e7d260_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7d260_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7d260_a1) == 0x20, "Struct_140e7d260_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e7d260(Struct_140e7d260_a1* self) {
    __int64 n = self->pageCount;
    if (n) {
        __int64* page = &((__int64*)self->pages)[(n - 1)];
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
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
