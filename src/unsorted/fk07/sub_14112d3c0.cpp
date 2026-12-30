// name: hkpMoppDefaultAssembler::calcRescaleBits  // src: LE_MAP (matched by reading the code, confidence: high: the bits by which a node can be rescaled, limited to the free ones)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112d3c0: computes clamped difference between a2->+0x24 and max(0, a3->+0x8 - 8)
#include <stdint.h>

// Opaque_14112d3c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14112d3c0_a1;

namespace {
// Struct_14112d3c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112d3c0_a2 {
    unsigned char _pad_0[0x24];
    int capacity;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14112d3c0_a2) == 0x28, "Struct_14112d3c0_a2 layout");
}

extern "C" uint32_t sub_14112d3c0(Opaque_14112d3c0_a1* unusedArg /* src: GUESS (low) */, const Struct_14112d3c0_a2* bufferInfo /* src: GUESS (low) */, const int* headerData /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: headerData -> const int*)
    int usedBytes = headerData[2] - 8;
    int clampedUsed = 0;
    int unk24 = bufferInfo->capacity;
    if (usedBytes > 0)
        clampedUsed = usedBytes;
    int res = unk24 - clampedUsed;
    if (res > unk24)
        res = unk24;
    return res;
}
