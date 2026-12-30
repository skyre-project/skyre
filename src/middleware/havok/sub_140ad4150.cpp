// name: hkbFootIkDriver::getAlignWithGroundRotation  // src: FO4_PDB (order: between 140ad2300 and 140ad4160; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
#include <xmmintrin.h>

namespace {
// Struct_140ad4150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4150_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad4150_a1) == 0x38, "Struct_140ad4150_a1 layout");
}
extern "C" void sub_140ad4150(Struct_140ad4150_a1* source /* src: GUESS (high) */, __m128* dest /* src: GUESS (high) */) { *dest = *(const __m128*)&source->unk30; }
