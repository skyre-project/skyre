// name: GArrayPagedBase::ClearAndRelease_140e7d2f0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7d2f0: drain/release a pointer array via vtable+0x60 on DAT_143275ae0, then zero the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e7d2f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7d2f0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e7d2f0_a1) == 0x20, "Struct_140e7d2f0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e7d2f0(Struct_140e7d2f0_a1* self) {
    __int64 unk08 = self->unk08;
    if (unk08) {
        __int64* cursor = &((__int64*)self->unk18)[(unk08 - 1)];
        do {
            --self->unk08;
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, (void*)*cursor);
            cursor -= 1;
        } while (self->unk08);
        char* unk18 = (char*)self->unk18;
        self->unk08 = -1;
        GMemoryHeap* obj2 = GMemory_pGlobalHeap;
        obj2->vtbl->Free(obj2, unk18);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
