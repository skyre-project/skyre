// name: hkbFootIkDriver::getErrorOutTranslation  // src: FO4_PDB (order: between 140ad2300 and 140ad4160; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
#include <xmmintrin.h>

namespace {
// Struct_140ad4140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4140_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad4140_a1) == 0x28, "Struct_140ad4140_a1 layout");
}
extern "C" void sub_140ad4140(Struct_140ad4140_a1* source /* src: GUESS (high) */, __m128* dest /* src: GUESS (high) */) { *dest = *(const __m128*)&source->unk20; }
