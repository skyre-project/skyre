// name: hkpVelocityAccumulator_SetRotationAt40  // src: GUESS (confidence: medium) (copies the three columns of a matrix to +0x40 of the accumulator)
// sub_140b86bc0: copy 48 bytes from a2 to a1+0x40.
#include <string.h>

namespace {
// Struct_140b86bc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b86bc0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b86bc0_a1) == 0x48, "Struct_140b86bc0_a1 layout");
}
extern "C" void sub_140b86bc0(Struct_140b86bc0_a1* self /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    memcpy(&self->unk40, src, 48);
}
