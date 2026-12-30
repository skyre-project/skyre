// name: hkpVelocityAccumulator_SetVectorAt70  // src: GUESS (confidence: medium) (copies 16 bytes to +0x70 of the accumulator)
// sub_140b86bb0: copy 16 bytes from a2 to a1+0x70.
#include <string.h>

namespace {
// Struct_140b86bb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b86bb0_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b86bb0_a1) == 0x78, "Struct_140b86bb0_a1 layout");
}
extern "C" void sub_140b86bb0(Struct_140b86bb0_a1* self /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    memcpy(&self->unk70, src, 16);
}
