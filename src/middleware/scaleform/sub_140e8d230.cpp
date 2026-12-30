// name: GArrayPagedBase::ClearAndRelease_140e8d230  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d230_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d230_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8d230_p) == 0x20, "Struct_140e8d230_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8d230(Struct_140e8d230_p* self) {
    Struct_140e8d230_p* p = self;
    if (p->unk08) {
        void** pagePtr = (void**)p->unk18 + (p->unk08 - 1);
        do {
            --p->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pagePtr);
            pagePtr -= 1;
        } while (p->unk08);
        void* d = p->unk18;
        p->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    p->unk10 = 0;
    p->unk08 = 0;
    p->unk00 = 0;
    p->unk18 = 0;
    return 0;
}
