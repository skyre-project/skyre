// name: fk02_GetFieldLowByte  // src: GUESS (confidence: low) (reads uint16 at +0x18 and returns only its low byte; owner class unknown)
// sub_1403b1d50: returns low byte of 16-bit field at +0x18
#include <stdint.h>

namespace {
// Struct_1403b1d50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b1d50_a1 {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1403b1d50_a1) == 0x20, "Struct_1403b1d50_a1 layout");
}

extern "C" unsigned int sub_1403b1d50(const Struct_1403b1d50_a1* object /* src: GUESS (low) */) {
    uint16_t v = (const uint16_t)object->unk18;
    return (uint8_t)(v & 0xFF);
}
