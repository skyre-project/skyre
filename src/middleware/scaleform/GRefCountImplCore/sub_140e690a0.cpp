// name: GArrayPagedBase<GTessellator::TriangleType, 10, 64, GAllocatorPagedLH_POD<GTessellator::TriangleType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::TriangleType,10,64,GAllocatorPagedLH_POD<GTessellator::TriangleType,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains a pointer array at self+0x18 (count at +0x8) via vcall slot 0x60 on DAT_143275ae0, then zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e690a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e690a0_a1 {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e690a0_a1) == 0x20, "Struct_140e690a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e690a0(Struct_140e690a0_a1* self) {
    Struct_140e690a0_a1* savedSelf = self;
    long long cnt = savedSelf->count;
    if (cnt) {
        long long* cursor = &((long long*)savedSelf->pages)[(cnt - 1)];
        do {
            --savedSelf->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*cursor));
            cursor -= 1;
        } while (savedSelf->count);
        char* unk18 = (char*)savedSelf->pages;
        savedSelf->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->count = 0;
    savedSelf->unk00 = 0;
    savedSelf->pages = 0;
    return 0;
}
