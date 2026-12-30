// name: GArrayPagedBase::ClearAndRelease_140e8ce40  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8ce40: destroy/free each array element in reverse via vfunc +0x60 of global, reset header, return 0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8ce40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ce40_a1 {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8ce40_a1) == 0x20, "Struct_140e8ce40_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e8ce40(Struct_140e8ce40_a1* self) {
    long long count = self->count;
    if (count) {
        long long* cursor = (long long*)self->pages + (count - 1);
        do {
            --self->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (self->count);
        char* d = (char*)self->pages;
        self->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    self->unk10 = 0;
    self->count = 0;
    self->unk00 = 0;
    self->pages = 0;
    return 0;
}
