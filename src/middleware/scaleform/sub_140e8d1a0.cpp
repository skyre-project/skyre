// name: GArrayPagedBase::ClearAndRelease_140e8d1a0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8d1a0: clear array container - free each element via allocator vfunc+0x60, free buffer, zero header
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d1a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d1a0_a1 {
    long long unk00;                    // 00
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long buffer;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8d1a0_a1) == 0x20, "Struct_140e8d1a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8d1a0(Struct_140e8d1a0_a1* self) {
    long long unk08 = self->pageCount;
    if (unk08) {
        void** page = &((void**)self->buffer)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, *page);
            --page;
        } while (self->pageCount);
        void* buf = (void*)self->buffer;
        self->pageCount = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, buf);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->unk00 = 0;
    self->buffer = 0;
    return 0;
}
