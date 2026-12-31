// name: GHeapAllocEngine::calcDynaSize  // src: GUESS (confidence: medium) (the size of the next segment: the fixed granularity, or a part of the used space between two limits)
// sub_141195170: Scaleform heap engine -- next segment size. Without auto-growth (+0x6e9 == 0) the fixed granularity
// (+0x6f8). Otherwise take the used space in 16-byte units ((+0x718 - (+0x650 << +0x28) - +0x720 + 0x10) >> 4),
// round it up to the granularity, take the highest power of two not above it, and clamp it to
// [granularity, 4 * granularity].
#include "types/GHeapAllocEngine.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_141ab7ad0[];

extern "C" unsigned long long sub_141195170(GHeapAllocEngine* self) {
    if (!self->unk6E9)
        return self->Granularity;
    unsigned long long g = self->Granularity;
    unsigned long long used = (self->Footprint -
                               (self->Allocator_Bin_FreeBlocks << (unsigned char)self->Allocator_MinAlignShift) -
                               self->TinyFreeSpace + 0x10) >>
                              4;
    unsigned long long v = used + g - 1;
    v -= v % g;
    unsigned char hb;
    if (v & 0xFFFFFFFF00000000ull) {
        if (v & 0xFFFF000000000000ull)
            hb = (v & 0xFF00000000000000ull) ? Table_GHeapTreeBin_Push[v >> 56] + 0x38 : Table_GHeapTreeBin_Push[(unsigned char)(v >> 48)] + 0x30;
        else
            hb = (v & 0xFF0000000000ull) ? Table_GHeapTreeBin_Push[(unsigned char)(v >> 40)] + 0x28
                                         : Table_GHeapTreeBin_Push[(unsigned char)(v >> 32)] + 0x20;
    } else if (v & 0xFFFF0000) {
        hb = (v & 0xFF000000) ? Table_GHeapTreeBin_Push[v >> 24] + 0x18 : Table_GHeapTreeBin_Push[(unsigned char)(v >> 16)] + 0x10;
    } else {
        hb = (v & 0xFF00) ? Table_GHeapTreeBin_Push[(unsigned char)(v >> 8)] + 8 : Table_GHeapTreeBin_Push[(unsigned char)v];
    }
    unsigned long long p = 1ull << hb;
    unsigned long long r = p >= g ? p : g;
    return r <= 4 * g ? r : 4 * g;
}
