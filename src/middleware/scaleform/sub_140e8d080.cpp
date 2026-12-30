// name: GArrayPagedBase::ClearAndRelease_140e8d080  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// sub_140e8d080: drain a pointer array back-to-front via vtable+0x60 on a global manager, free buffer, zero header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d080_self {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8d080_self) == 0x20, "Struct_140e8d080_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8d080(Struct_140e8d080_self* self) {
    if (self->pageCount) {
        void** p = (void**)(&((unsigned long long*)self->pages)[self->pageCount - 1]);
        do {
            --self->pageCount;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, *p);
            p--;
        } while (self->pageCount);
        void* d = self->pages;
        self->pageCount = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, d);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
