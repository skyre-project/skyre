// name: GArrayPagedBase<GStrokerAA::VertexType,8,64,GAllocatorPagedLH_POD<GStrokerAA::VertexType,137> >::ClearAndRelease  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.831))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e694b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e694b0_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e694b0_a1) == 0x20, "Struct_140e694b0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 sub_140e694b0(Struct_140e694b0_a1* self) {
    Struct_140e694b0_a1* savedSelf = self;
    if (savedSelf->pageCount) {
        long long* block = &((long long*)savedSelf->pages)[(savedSelf->pageCount - 1)];
        do {
            --savedSelf->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*block);
            block--;
        } while (savedSelf->pageCount);
        void* d = (void*)savedSelf->pages;
        savedSelf->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    savedSelf->unk10 = 0;
    savedSelf->pageCount = 0;
    savedSelf->size = 0;
    savedSelf->pages = 0;
    return 0;
}
