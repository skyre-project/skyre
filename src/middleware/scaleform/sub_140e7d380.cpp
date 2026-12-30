// name: GArrayPagedBase::ClearAndRelease_140e7d380  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases the elements of a pointer array via a global manager's vtable slot +0x60, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e7d380_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7d380_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7d380_a1) == 0x20, "Struct_140e7d380_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e7d380(Struct_140e7d380_a1* self) {
    __int64 unk08 = self->pageCount;
    if (unk08) {
        __int64* page = &((__int64*)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, (void*)*page);
            page = page - 1;
        } while (self->pageCount);
        void* unk18 = (void*)self->pages;
        self->pageCount = -1;
        GMemoryHeap* obj2 = GMemory_pGlobalHeap;
        obj2->vtbl->Free(obj2, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
