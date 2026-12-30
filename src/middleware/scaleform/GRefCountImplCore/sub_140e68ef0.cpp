// name: GArrayPagedBase<GTessellator::MonotoneType, 6, 64, GAllocatorPagedLH_POD<GTessellator::MonotoneType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonotoneType,6,64,GAllocatorPagedLH_POD<GTessellator::MonotoneType,133> >::ClearAndRelease(void))
// sub_140e68ef0: destroy array at this+0x18 (count at +8) via allocator vtable +0x60, then zero header
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68ef0_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e68ef0_self) == 0x20, "Struct_140e68ef0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e68ef0(Struct_140e68ef0_self* self) {
    long long cnt = self->unk08;
    if (cnt) {
        long long* d = (long long*)self->unk18 + (cnt - 1);
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*d));
            d = d - 1;
        } while (self->unk08);
        char* dataBuffer = (char*)self->unk18;
        self->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, dataBuffer);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
