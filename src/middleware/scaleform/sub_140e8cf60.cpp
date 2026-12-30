// name: GArrayPagedBase::ClearAndRelease_140e8cf60  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8cf60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8cf60_self {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8cf60_self) == 0x20, "Struct_140e8cf60_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e8cf60(Struct_140e8cf60_self* self);

extern "C" long long sub_140e8cf60(Struct_140e8cf60_self* self) {
    long long count = self->count;
    if (count) {
        void** p = (void**)(&((unsigned long long*)self->pages)[count - 1]);
        do {
            --self->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *p);
            p--;
        } while (self->count);
        void* d = self->pages;
        self->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    self->unk10 = 0;
    self->count = 0;
    self->unk00 = 0;
    self->pages = 0;
    return 0;
}
