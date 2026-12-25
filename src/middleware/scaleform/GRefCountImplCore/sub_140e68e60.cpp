// name: GArrayPagedBase<GTessellator::MonoVertexType, 10, 64, GAllocatorPagedLH_POD<GTessellator::MonoVertexType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonoVertexType,10,64,GAllocatorPagedLH_POD<GTessellator::MonoVertexType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a pointer array: releases each element and the buffer via the global manager's vtbl+0x60, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68e60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68e60_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e68e60_a1) == 0x20, "Struct_140e68e60_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e68e60(Struct_140e68e60_a1* self) {
    long long unk08 = self->unk08;
    if (unk08) {
        long long* page = &((long long*)self->unk18)[(unk08 - 1)];
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*page));
            page = page - 1;
        } while (self->unk08);
        char* unk18 = (char*)self->unk18;
        self->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
