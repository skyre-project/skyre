// name: GArrayPagedBase<unsigned int, 6, 16, GAllocatorPagedLH_POD<unsigned int, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned int,6,16,GAllocatorPagedLH_POD<unsigned int,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e96520: destroy array of pointers (free each element back-to-front, free buffer, zero header)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e96520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96520_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e96520_a1) == 0x20, "Struct_140e96520_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 sub_140e96520(Struct_140e96520_a1* self) {
    __int64 unk08 = self->unk08;
    if (unk08) {
        __int64* page = &((__int64*)self->unk18)[(unk08 - 1)];
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page--;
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
