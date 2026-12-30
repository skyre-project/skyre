// name: GArrayPagedBase<GTessellator::EdgeType, 10, 64, GAllocatorPagedLH_POD<GTessellator::EdgeType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::EdgeType,10,64,GAllocatorPagedLH_POD<GTessellator::EdgeType,133> >::ClearAndRelease(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68c20_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68c20_s {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e68c20_s) == 0x20, "Struct_140e68c20_s layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e68c20(Struct_140e68c20_s* self) {
    Struct_140e68c20_s* s = self;
    long long cnt = s->count;
    if (cnt) {
        void** p = ((void**)s->pages) + (cnt - 1);
        do {
            --s->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *p);
            p--;
        } while (s->count);
        void* d = s->pages;
        s->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    s->unk10 = 0;
    s->count = 0;
    s->unk00 = 0;
    s->pages = 0;
    return 0;
}
