// name: GFxStream::GetTagEndPosition  // src: GUESS (confidence: medium) (the end position of the current tag, from the stack of two)
// sub_140d78120: 1-based index (1..2) lookup into uint32_t[2] at +0x40 using index at +0x48
#include <stdint.h>

namespace {
// Struct_140d78120_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d78120_a1_h {
    unsigned char _pad_0[0x40];
    unsigned char tagEndPositions[0x8];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d78120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d78120_a1 {
    unsigned char _pad_0[0x48];
    unsigned int openTagCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d78120_a1) == 0x4C, "Struct_140d78120_a1 layout");
}

extern "C" uint32_t sub_140d78120(const Struct_140d78120_a1* stream /* src: GUESS (medium) */) {
    uint32_t idx = (const uint32_t)stream->openTagCount - 1;
    if (idx < 2)
        return ((const uint32_t*)((Struct_140d78120_a1_h*)stream)->tagEndPositions)[(uintptr_t)idx];
    return 0;
}
