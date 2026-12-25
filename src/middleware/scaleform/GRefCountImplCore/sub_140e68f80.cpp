// name: GArrayPagedBase<GTessellator::PathInfoType, 6, 64, GAllocatorPagedLH_POD<GTessellator::PathInfoType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::PathInfoType,6,64,GAllocatorPagedLH_POD<GTessellator::PathInfoType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Frees a reverse-ordered array of pointers via MM singleton vfunc+0x60, then resets the container header.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e68f80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68f80_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e68f80_a1) == 0x20, "Struct_140e68f80_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e68f80(Struct_140e68f80_a1* self) {
    unsigned long long unk08 = self->unk08;
    if (unk08) {
        unsigned long long* cursor = &((unsigned long long*)self->unk18)[(unk08 - 1)];
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1; /* was += 0xFFFFFFFF: a 4G-element step on a pointer */
        } while (self->unk08);
        unsigned long long unk18 = self->unk18;
        self->unk08 = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
