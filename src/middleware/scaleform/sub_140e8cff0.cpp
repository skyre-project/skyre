// name: GArrayPagedBase::ClearAndRelease_140e8cff0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// Frees the pointer array at this+0x18 (count at +0x8) via the global manager's vtbl+0x60, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8cff0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8cff0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e8cff0_a1) == 0x20, "Struct_140e8cff0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8cff0(Struct_140e8cff0_a1* self) {
    Struct_140e8cff0_a1* a1 = self;
    long long cnt = a1->unk08;
    if (cnt) {
        void** v3 = (void**)a1->unk18 + (cnt - 1);
        do {
            --a1->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *v3);
            v3--;
        } while (a1->unk08);
        void* d = (void*)a1->unk18;
        a1->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    a1->unk10 = 0;
    a1->unk08 = 0;
    a1->unk00 = 0;
    a1->unk18 = 0;
    return 0;
}
