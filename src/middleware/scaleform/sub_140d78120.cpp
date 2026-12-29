// name: GFxStream::GetTagEndPosition  // src: GUESS (confidence: medium) (the end position of the current tag, from the stack of two)
// sub_140d78120: 1-based index (1..2) lookup into uint32_t[2] at +0x40 using index at +0x48
#include <stdint.h>

namespace {
// Struct_140d78120_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d78120_a1_h {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40
};
}

namespace {
// Struct_140d78120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d78120_a1 {
    unsigned char _pad_0[0x48];
    unsigned int unk48;  // 48
};
static_assert(sizeof(Struct_140d78120_a1) == 0x4C, "Struct_140d78120_a1 layout");
}

extern "C" uint32_t sub_140d78120(const Struct_140d78120_a1* stream /* src: GUESS (medium) */) {
    uint32_t idx = (const uint32_t)stream->unk48 - 1;
    if (idx < 2)
        return ((const uint32_t*)((Struct_140d78120_a1_h*)stream)->unk40)[(uintptr_t)idx];
    return 0;
}
