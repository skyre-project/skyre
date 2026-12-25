// name: GArrayPagedBase<GTessellator::PendingEndType, 4, 16, GAllocatorPagedLH_POD<GTessellator::PendingEndType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::PendingEndType,4,16,GAllocatorPagedLH_POD<GTessellator::PendingEndType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e69010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e69010_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e69010_a1) == 0x20, "Struct_140e69010_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e69010(Struct_140e69010_a1* self) {
    Struct_140e69010_a1* savedSelf = self;
    if (savedSelf->unk08) {
        uint64_t* cursor = &((uint64_t*)savedSelf->unk18)[(savedSelf->unk08 - 1)];
        do {
            --savedSelf->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*cursor));
            cursor -= 1; /* was += 0xFFFFFFFF: a 4G-element step on a pointer */
        } while (savedSelf->unk08);
        uint64_t unk18 = savedSelf->unk18;
        savedSelf->unk08 = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->unk08 = 0;
    savedSelf->unk00 = 0;
    savedSelf->unk18 = 0;
    return 0;
}
