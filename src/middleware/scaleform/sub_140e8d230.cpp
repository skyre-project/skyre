// name: GArrayPagedBase::ClearAndRelease_140e8d230  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d230_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d230_p {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8d230_p) == 0x20, "Struct_140e8d230_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8d230(Struct_140e8d230_p* self) {
    Struct_140e8d230_p* p = self;
    if (p->pageCount) {
        void** pagePtr = (void**)p->pages + (p->pageCount - 1);
        do {
            --p->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr -= 1;
        } while (p->pageCount);
        void* d = p->pages;
        p->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    p->unk10 = 0;
    p->pageCount = 0;
    p->size = 0;
    p->pages = 0;
    return 0;
}
