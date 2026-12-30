// name: hkpCharacterMotion::getInertiaWorld  // src: LE_MAP (?getInertiaWorld@hkpCharacterMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x6 of hkpCharacterMotion)
// Initialises a 3x4 matrix with uniform inverse scale 1.0f / ((Struct_140b698f0_a1*)a1)->unkD0 on the diagonal.
#include <intrin.h>

namespace {
// Struct_140b698f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b698f0_a1 {
    unsigned char _pad_0[0xD0];
    float inertiaInv;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b698f0_a1) == 0xD4, "Struct_140b698f0_a1 layout");
}

extern "C" void sub_140b698f0(const Struct_140b698f0_a1* self, float* inertia) {
    __m128 zero = _mm_setzero_ps();
    float invScale = 1.0f / self->inertiaInv;
    _mm_store_ps(inertia, zero);
    _mm_store_ps(inertia + 4, zero);
    _mm_store_ps(inertia + 8, zero);
    inertia[0] = invScale;
    inertia[5] = invScale;
    inertia[10] = invScale;
}
