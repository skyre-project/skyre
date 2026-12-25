// name: fk07_ComputeClampedRemaining  // src: GUESS (confidence: low) (returns a2->+0x24 minus max0, a3->+0x8 - 8, clamped; no class context)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112d3c0: computes clamped difference between a2->+0x24 and max(0, a3->+0x8 - 8)
#include <stdint.h>

// Opaque_14112d3c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14112d3c0_a1;

namespace {
// Struct_14112d3c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112d3c0_a2 {
    unsigned char _pad_0[0x24];
    int unk24;  // 24
};
static_assert(sizeof(Struct_14112d3c0_a2) == 0x28, "Struct_14112d3c0_a2 layout");
}

extern "C" uint32_t sub_14112d3c0(Opaque_14112d3c0_a1* unusedArg /* src: GUESS (low) */, const Struct_14112d3c0_a2* a2, const int* a3) {  // src: GUESS (confidence: low) (read off the code: a3 -> const int*)
    int usedBytes = a3[2] - 8;
    int clampedUsed = 0;
    int unk24 = a2->unk24;
    if (usedBytes > 0)
        clampedUsed = usedBytes;
    int res = unk24 - clampedUsed;
    if (res > unk24)
        res = unk24;
    return res;
}
