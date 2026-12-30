// name: hkpBoxMotion::getInertiaInvLocal  // src: LE_MAP (?getInertiaInvLocal@hkpBoxMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x9 of hkpBoxMotion +1 more)
// sub_140b694c0: builds a 3x4 diagonal scaling matrix from floats at rcx+0xD0..0xD8
#include <intrin.h>

namespace {
// Struct_140b694c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b694c0_a1 {
    unsigned char _pad_0[0xD0];
    float scaleX;                        // D0  src: GUESS (medium)
    float scaleY;                        // D4  src: GUESS (medium)
    float scaleZ;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b694c0_a1) == 0xDC, "Struct_140b694c0_a1 layout");
}

extern "C" void sub_140b694c0(const Struct_140b694c0_a1* source /* src: GUESS (low) */, float* matrixOut /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: matrixOut -> float*)
    float x = source->scaleX;
    float y = source->scaleY;
    float z = source->scaleZ;
    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(matrixOut + 0, zero);
    _mm_store_ps(matrixOut + 4, zero);
    _mm_store_ps(matrixOut + 8, zero);
    matrixOut[0] = x;
    matrixOut[5] = y;
    matrixOut[10] = z;
}
