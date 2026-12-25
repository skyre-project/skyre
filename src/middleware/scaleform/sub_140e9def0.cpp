// name: GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType>::ClearAndRelease  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// Drains a pointer array through manager vtbl+0x60 (per element, then the array), then zeroes the header.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9def0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9def0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e9def0_a1) == 0x20, "Struct_140e9def0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9def0(Struct_140e9def0_a1* p) {
    Struct_140e9def0_a1* a1 = p;
    if (a1->unk08) {
        long long* v3 = (long long*)a1->unk18 + (a1->unk08 - 1);
        do {
            --a1->unk08;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, (void*)*v3);
            v3 = v3 - 1;
        } while (a1->unk08);
        char* arr = (char*)a1->unk18;
        a1->unk08 = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, arr);
    }
    a1->unk10 = 0;
    a1->unk08 = 0;
    a1->unk00 = 0;
    a1->unk18 = 0;
    return 0;
}
