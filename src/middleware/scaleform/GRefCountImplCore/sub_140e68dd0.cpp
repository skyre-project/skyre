// name: GArrayPagedBase<GTessellator::MonoChainType, 6, 64, GAllocatorPagedLH_POD<GTessellator::MonoChainType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonoChainType,6,64,GAllocatorPagedLH_POD<GTessellator::MonoChainType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68dd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68dd0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e68dd0_a1) == 0x20, "Struct_140e68dd0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e68dd0(Struct_140e68dd0_a1* self) {
    Struct_140e68dd0_a1* savedSelf = self;
    if (savedSelf->unk08) {
        long long* page = &((long long*)savedSelf->unk18)[(savedSelf->unk08 - 1)];
        do {
            --savedSelf->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*page));
            page--;
        } while (savedSelf->unk08);
        char* unk18 = (char*)savedSelf->unk18;
        savedSelf->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->unk08 = 0;
    savedSelf->unk00 = 0;
    savedSelf->unk18 = 0;
    return 0;
}
