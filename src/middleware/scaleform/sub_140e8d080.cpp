// name: GArrayPagedBase::ClearAndRelease_140e8d080  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// sub_140e8d080: drain a pointer array back-to-front via vtable+0x60 on a global manager, free buffer, zero header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d080_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8d080_self) == 0x20, "Struct_140e8d080_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8d080(Struct_140e8d080_self* self) {
    if (self->unk08) {
        void** p = (void**)(&((unsigned long long*)self->unk18)[self->unk08 - 1]);
        do {
            --self->unk08;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, *p);
            p--;
        } while (self->unk08);
        void* d = self->unk18;
        self->unk08 = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, d);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
