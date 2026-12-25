// name: GArrayPagedBase::ClearAndRelease_140e8d3e0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8d3e0: release array elements in reverse via allocator vfunc +0x60, free buffer, zero header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d3e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d3e0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e8d3e0_a1) == 0x20, "Struct_140e8d3e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e8d3e0(Struct_140e8d3e0_a1* p) {
    Struct_140e8d3e0_a1* arrayPagedBase = p;
    if (arrayPagedBase->unk08) {
        void** page = &((void**)arrayPagedBase->unk18)[(arrayPagedBase->unk08 - 1)];
        do {
            --arrayPagedBase->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *page);
            page--;
        } while (arrayPagedBase->unk08);
        char* unk18 = (char*)arrayPagedBase->unk18;
        arrayPagedBase->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    arrayPagedBase->unk10 = 0;
    arrayPagedBase->unk08 = 0;
    arrayPagedBase->unk00 = 0;
    arrayPagedBase->unk18 = 0;
    return 0;
}
