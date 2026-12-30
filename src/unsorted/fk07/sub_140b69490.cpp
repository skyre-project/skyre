// name: hkpBoxMotion::setInertiaInvLocal  // src: LE_MAP (?setInertiaInvLocal@hkpBoxMotion@@UAEXABVhkMatrix3@@@Z, matched by vtable slot 0x8 of hkpBoxMotion +1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Packs the 3x3 matrix diagonal from a2 with the existing w component at a1+0xDC into the vector at a1+0xD0.
#include <intrin.h>

namespace {
// Struct_140b69490_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b69490_a1_2 {
    unsigned char _pad_0[0xDC];
    float massInv;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b69490_a1_2) == 0xE0, "Struct_140b69490_a1_2 layout");
}

namespace {
// Struct_140b69490_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b69490_a1 {
    unsigned char _pad_0[0xD0];
    unsigned char inertiaAndMassInv[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b69490_a1) == 0xD8, "Struct_140b69490_a1 layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b69490(Struct_140b69490_a1* self, const float* inertiaInv) {
    __m128 tailValue = _mm_load_ss(&((Struct_140b69490_a1_2*)self)->massInv);
    __m128 thirdRow = _mm_load_ss(inertiaInv + 10);
    __m128 secondRow = _mm_load_ss(inertiaInv + 5);
    __m128 firstRow = _mm_load_ss(inertiaInv);
    *(__m128*)self->inertiaAndMassInv = _mm_unpacklo_ps(_mm_unpacklo_ps(firstRow, thirdRow), _mm_unpacklo_ps(secondRow, tailValue));
}
