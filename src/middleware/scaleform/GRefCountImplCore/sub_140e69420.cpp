// name: GArrayPagedBase<GStrokerAA::TriangleType,8,64,GAllocatorPagedLH_POD<GStrokerAA::TriangleType,137> >::ClearAndRelease  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.831))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e69420_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e69420_a {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e69420_a) == 0x20, "Struct_140e69420_a layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e69420(Struct_140e69420_a* self) {
    Struct_140e69420_a* a = self;
    if (a->pageCount) {
        long long* entryCursor = &((long long*)a->pages)[(a->pageCount - 1)];
        do {
            --a->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*entryCursor);
            entryCursor--;
        } while (a->pageCount);
        char* unk18 = (char*)a->pages;
        a->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    a->unk10 = 0;
    a->pageCount = 0;
    a->size = 0;
    a->pages = 0;
    return 0;
}
