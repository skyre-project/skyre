// name: GArrayPagedBase::ClearAndRelease_140e8cff0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// Frees the pointer array at this+0x18 (count at +0x8) via the global manager's vtbl+0x60, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8cff0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8cff0_a1 {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8cff0_a1) == 0x20, "Struct_140e8cff0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8cff0(Struct_140e8cff0_a1* self) {
    Struct_140e8cff0_a1* pageList = self;
    long long cnt = pageList->count;
    if (cnt) {
        void** pagePtr = (void**)pageList->pages + (cnt - 1);
        do {
            --pageList->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr--;
        } while (pageList->count);
        void* d = (void*)pageList->pages;
        pageList->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    pageList->unk10 = 0;
    pageList->count = 0;
    pageList->unk00 = 0;
    pageList->pages = 0;
    return 0;
}
