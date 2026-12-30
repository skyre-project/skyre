// name: WriteBigEndianUInt32  // src: GUESS (confidence: medium) (stores a2 bytes shifted 24/16/8/0 into a1[1..4], big-endian order)
// Unpacks a 32-bit unsigned integer into bytes [1..4] of the target buffer in big-endian order.
#include <stdint.h>

namespace {
// Struct_141117ba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141117ba0_a1 {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char packedValue;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_141117ba0_a1) == 0x8, "Struct_141117ba0_a1 layout");
}

extern "C" void sub_141117ba0(Struct_141117ba0_a1* object /* src: GUESS (low) */, uint32_t packedValue /* src: GUESS (medium) */) {
    object->packedValue = (uint8_t)packedValue;
    object->unk01 = (uint8_t)(packedValue >> 24);
    object->unk02 = (uint8_t)(packedValue >> 16);
    object->unk03 = (uint8_t)(packedValue >> 8);
}
