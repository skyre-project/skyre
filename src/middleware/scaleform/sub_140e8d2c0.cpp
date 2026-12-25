// name: GArrayPagedBase::ClearAndRelease_140e8d2c0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// sub_140e8d2c0: free all elements of a pointer array via global allocator (vtbl+0x60), then reset the container.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8d2c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d2c0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e8d2c0_a1) == 0x20, "Struct_140e8d2c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8d2c0(Struct_140e8d2c0_a1* self) {
    long long n = self->unk08;
    if (n) {
        long long* p = &((long long*)self->unk18)[(n - 1)];
        do {
            --self->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*p));
            --p;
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
