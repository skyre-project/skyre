// name: GHeapSizeBins_Init  // src: GUESS (confidence: low) (works the shift and mask of a table out from a size, by its highest set bit)
// sub_1411b0850: Scaleform hash/bin table geometry from a size: shift = index of the highest set bit (byte-wise
// via the 256-entry bit-index table DAT_141ab7ad0), then {shift, 1 << shift, mask, 0, 0, 0}.
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411b0850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b0850_self {
    unsigned long long shift;           // 00  src: GUESS (low)
    unsigned long long size;           // 08  src: GUESS (low)
    unsigned long long mask;           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1411b0850_self) == 0x30, "Struct_1411b0850_self layout");
}
extern "C" unsigned char DAT_141ab7ad0[];

extern "C" unsigned long long* sub_1411b0850(Struct_1411b0850_self* self, u64 n) {
    unsigned char s;
    if (n & 0xFFFFFFFF00000000ull) {
        if (n & 0xFFFF000000000000ull) {
            if (n & 0xFF00000000000000ull)
                s = Table_GHeapTreeBin_Push[n >> 56] + 0x38;
            else
                s = Table_GHeapTreeBin_Push[(unsigned char)(n >> 48)] + 0x30;
        } else if (n & 0xFF0000000000ull) {
            s = Table_GHeapTreeBin_Push[(unsigned char)(n >> 40)] + 0x28;
        } else {
            s = Table_GHeapTreeBin_Push[(unsigned char)(n >> 32)] + 0x20;
        }
    } else if (n & 0xFFFF0000) {
        if (n & 0xFF000000)
            s = Table_GHeapTreeBin_Push[n >> 24] + 0x18;
        else
            s = Table_GHeapTreeBin_Push[(unsigned char)(n >> 16)] + 0x10;
    } else if (n & 0xFF00) {
        s = Table_GHeapTreeBin_Push[(unsigned char)(n >> 8)] + 8;
    } else {
        s = Table_GHeapTreeBin_Push[(unsigned char)n];
    }
    s64 shift = s;
    s64 size = 1ull << s;
    self->size = size;
    self->mask = size - 1;
    self->shift = shift;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    return (unsigned long long*)self;
}
