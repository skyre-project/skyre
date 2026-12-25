// name: GArrayPagedBase::ClearAndRelease_140e8d110  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d110_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e8d110_a1) == 0x20, "Struct_140e8d110_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e8d110(Struct_140e8d110_a1* self) {
    Struct_140e8d110_a1* arrayPagedBase = self;
    if (arrayPagedBase->unk08) {
        long long* cursor = &((long long*)arrayPagedBase->unk18)[(arrayPagedBase->unk08 - 1)];
        do {
            --arrayPagedBase->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (arrayPagedBase->unk08);
        arrayPagedBase->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)arrayPagedBase->unk18);
    }
    arrayPagedBase->unk10 = 0;
    arrayPagedBase->unk08 = 0;
    arrayPagedBase->unk00 = 0;
    arrayPagedBase->unk18 = 0;
    return 0;
}
