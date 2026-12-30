// name: GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType>::ClearAndRelease  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// Drains a pointer array through manager vtbl+0x60 (per element, then the array), then zeroes the header.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9def0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9def0_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9def0_a1) == 0x20, "Struct_140e9def0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9def0(Struct_140e9def0_a1* p) {
    Struct_140e9def0_a1* queue = p;
    if (queue->pageCount) {
        long long* pagePtr = (long long*)queue->pages + (queue->pageCount - 1);
        do {
            --queue->pageCount;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, (void*)*pagePtr);
            pagePtr = pagePtr - 1;
        } while (queue->pageCount);
        char* arr = (char*)queue->pages;
        queue->pageCount = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, arr);
    }
    queue->unk10 = 0;
    queue->pageCount = 0;
    queue->size = 0;
    queue->pages = 0;
    return 0;
}
