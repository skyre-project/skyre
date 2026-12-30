// name: GArrayPagedBase<GTessellator::MonotoneType, 6, 64, GAllocatorPagedLH_POD<GTessellator::MonotoneType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonotoneType,6,64,GAllocatorPagedLH_POD<GTessellator::MonotoneType,133> >::ClearAndRelease(void))
// sub_140e68ef0: destroy array at this+0x18 (count at +8) via allocator vtable +0x60, then zero header
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68ef0_self {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    void* dataBuffer;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e68ef0_self) == 0x20, "Struct_140e68ef0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e68ef0(Struct_140e68ef0_self* self) {
    long long cnt = self->count;
    if (cnt) {
        long long* d = (long long*)self->dataBuffer + (cnt - 1);
        do {
            --self->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*d));
            d = d - 1;
        } while (self->count);
        char* dataBuffer = (char*)self->dataBuffer;
        self->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, dataBuffer);
    }
    self->unk10 = 0;
    self->count = 0;
    self->unk00 = 0;
    self->dataBuffer = 0;
    return 0;
}
