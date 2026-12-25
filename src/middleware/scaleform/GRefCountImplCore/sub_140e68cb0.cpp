// name: GArrayPagedBase<GPointType, 10, 64, GAllocatorPagedLH_POD<GPointType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GPointType,10,64,GAllocatorPagedLH_POD<GPointType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68cb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68cb0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e68cb0_a1) == 0x20, "Struct_140e68cb0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e68cb0(Struct_140e68cb0_a1* p) {
    Struct_140e68cb0_a1* savedP = p;
    if (savedP->unk08) {
        void** cursor = &((void**)savedP->unk18)[(savedP->unk08 - 1)];
        do {
            --savedP->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *cursor);
            cursor += -1;
        } while (savedP->unk08);
        char* unk18 = (char*)savedP->unk18;
        savedP->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedP->unk10 = 0;
    savedP->unk08 = 0;
    savedP->unk00 = 0;
    savedP->unk18 = 0;
    return 0;
}
