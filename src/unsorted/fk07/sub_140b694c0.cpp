// name: hkpBoxMotion::getInertiaInvLocal  // src: LE_MAP (?getInertiaInvLocal@hkpBoxMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x9 of hkpBoxMotion +1 more)
// sub_140b694c0: builds a 3x4 diagonal scaling matrix from floats at rcx+0xD0..0xD8
#include <intrin.h>

namespace {
// Struct_140b694c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b694c0_a1 {
    unsigned char _pad_0[0xD0];
    float unkD0;                        // D0
    float unkD4;                        // D4
    float unkD8;                        // D8
};
static_assert(sizeof(Struct_140b694c0_a1) == 0xDC, "Struct_140b694c0_a1 layout");
}

extern "C" void sub_140b694c0(const Struct_140b694c0_a1* a1, float* a2) {  // src: GUESS (confidence: low) (read off the code: a2 -> float*)
    float x = a1->unkD0;
    float y = a1->unkD4;
    float z = a1->unkD8;
    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(a2 + 0, zero);
    _mm_store_ps(a2 + 4, zero);
    _mm_store_ps(a2 + 8, zero);
    a2[0] = x;
    a2[5] = y;
    a2[10] = z;
}
