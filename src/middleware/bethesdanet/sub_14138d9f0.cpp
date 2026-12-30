// name: bnet::NotificationRecord::NotificationRecord_Move  // src: GUESS (confidence: medium) (Copies two leading words of a record, deep-copies sub-blocks at +0x8 and +0x38 via FixedStringW::FixedStringW_Move, returns dst)
// Copies two leading words of a record, deep-copies sub-blocks at +0x8 and +0x38 via sub_141390360, returns dst.
#include <stdint.h>

namespace {
// Struct_14138d9f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14138d9f0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char secondText[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14138d9f0_a1) == 0x40, "Struct_14138d9f0_a1 layout");
}

extern "C" void FixedStringW_FixedStringW_Move_90360(void* dst, void* src);  // 141390360

extern "C" uint16_t* sub_14138d9f0(Struct_14138d9f0_a1* self, Struct_14138d9f0_a1* source /* src: GUESS (high) */) {
    ((uint16_t*)self)[0] = ((uint16_t*)source)[0];
    ((uint16_t*)self)[1] = ((uint16_t*)source)[1];
    FixedStringW_FixedStringW_Move_90360((uint16_t*)self + 4, (uint16_t*)source + 4);
    FixedStringW_FixedStringW_Move_90360(self->secondText, source->secondText);
    return (uint16_t*)self;
}
