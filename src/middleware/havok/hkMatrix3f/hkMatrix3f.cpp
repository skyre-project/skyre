// hkMatrix3f: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMatrix3f.h
#include "types/hkMatrix3f.h"
#include <intrin.h>
struct Matrix3 {  // hkMatrix3f
    __m128 columns[3];
};

// sub_140aab0b0  name: hkMatrix3f::addMul  // src: FO4_PDB (hkMatrix3f::addMul, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Adds another 3x3 matrix, scaled, to this one.
void hkMatrix3f::addMul(void* scale__p, void* other__p) {
    SKD_FN(140aab0b0);
    Matrix3* self = (Matrix3*)this;
    const __m128* scale = (const __m128*)scale__p;
    const Matrix3* other = (const Matrix3*)other__p;
    for (int i = 0; i < 3; ++i) {
        __m128 scaled = _mm_mul_ps(other->columns[i], *scale);
        self->columns[i] = _mm_add_ps(scaled, self->columns[i]);
    }
}
