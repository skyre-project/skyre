// name: GArrayPagedBase::ClearAndRelease_140e8d110  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d110_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8d110_a1) == 0x20, "Struct_140e8d110_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e8d110(Struct_140e8d110_a1* self) {
    Struct_140e8d110_a1* arrayPagedBase = self;
    if (arrayPagedBase->pageCount) {
        long long* cursor = &((long long*)arrayPagedBase->pages)[(arrayPagedBase->pageCount - 1)];
        do {
            --arrayPagedBase->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (arrayPagedBase->pageCount);
        arrayPagedBase->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)arrayPagedBase->pages);
    }
    arrayPagedBase->unk10 = 0;
    arrayPagedBase->pageCount = 0;
    arrayPagedBase->size = 0;
    arrayPagedBase->pages = 0;
    return 0;
}
