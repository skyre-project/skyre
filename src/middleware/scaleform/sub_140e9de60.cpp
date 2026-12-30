// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::ClearAndRelease(void))
// Destroys/releases array elements via global vtbl+0x60 and zeroes the 4-qword header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9de60_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9de60_q {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e9de60_q) == 0x20, "Struct_140e9de60_q layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9de60(Struct_140e9de60_q* queue);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9de60(Struct_140e9de60_q* queue /* src: GUESS (medium) */) {
    Struct_140e9de60_q* q = queue;
    long long n = q->unk08;
    if (n) {
        void** pagePtr = (void**)(&((unsigned long long*)queue->unk18)[n - 1]);
        do {
            --q->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr -= 1;
        } while (q->unk08);
        void* d = queue->unk18;
        q->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    q->unk10 = 0;
    q->unk08 = 0;
    q->unk00 = 0;
    q->unk18 = 0;
    return 0;
}
