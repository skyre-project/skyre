// name: BitArray_ClearBit  // src: GUESS (confidence: medium) (clears one bit by index in a uint32 word array, bumps a counter only when the word changes)
// sub_140b402b0: clear bit idx in bitfield at +0x70 and bump counter at +0x42 on change
#include <stdint.h>

namespace {
struct BitSetObj {
    char pad0[0x42];
    uint16_t modCount;
    char pad44[0x2C];
    uint32_t bits[1];
};
}

extern "C" void sub_140b402b0(BitSetObj* self, uint32_t idx) {
    uint32_t wordIdx = idx >> 5;
    uint32_t newVal = self->bits[wordIdx] & ~(1u << (idx & 0x1F));
    if (self->bits[wordIdx] != newVal) {
        self->bits[wordIdx] = newVal;
        ++self->modCount;
    }
}
