// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::ClearAndRelease(void))
// Destroys/releases array elements via global vtbl+0x60 and zeroes the 4-qword header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9de60_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9de60_q {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9de60_q) == 0x20, "Struct_140e9de60_q layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9de60(Struct_140e9de60_q* queue);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9de60(Struct_140e9de60_q* queue /* src: GUESS (medium) */) {
    Struct_140e9de60_q* q = queue;
    long long n = q->pageCount;
    if (n) {
        void** pagePtr = (void**)(&((unsigned long long*)queue->pages)[n - 1]);
        do {
            --q->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr -= 1;
        } while (q->pageCount);
        void* d = queue->pages;
        q->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    q->unk10 = 0;
    q->pageCount = 0;
    q->size = 0;
    q->pages = 0;
    return 0;
}
