// name: GMatrix3D::MatrixInverse  // src: SCALEFORM_SDK (declared in GMatrix3D.h; the inverse of a 4x4 matrix by its cofactors, zero determinant handled)
// Matrix 4x4 inverse via cofactors with singular fallback
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// Opaque_140d01410_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d01410_a1;

extern "C" float GMatrix3D_Cofactor(void* self, const float* pa, int r, int c);  // 140d008f0
extern "C" __m128 DAT_1420cce10;
extern "C" __m128 DAT_1420cce20;
extern "C" __m128 DAT_1420cce30;
extern "C" __m128 DAT_1420cce40;

extern "C" void sub_140d01410(Opaque_140d01410_a1* self /* src: GUESS (medium) */, float* inverseOut /* src: GUESS (high) */, const float* matrix /* src: GUESS (low) */) {
    float cof[16];
    float* p = cof;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            *p++ = GMatrix3D_Cofactor(self, matrix, i, j);
        }
    }

    float det = ((cof[0] * matrix[0] + 0.0f) + cof[1] * matrix[1]) + cof[2] * matrix[2] + cof[3] * matrix[3];
    if (det == 0.0f) {
        _mm_storeu_ps(inverseOut + 0, g_GMatrix3D_MatrixInverse_vector);
        _mm_storeu_ps(inverseOut + 4, DAT_1420cce20);
        _mm_storeu_ps(inverseOut + 8, DAT_1420cce30);
        _mm_storeu_ps(inverseOut + 12, DAT_1420cce40);
        inverseOut[12] = -matrix[12];
        inverseOut[13] = -matrix[13];
        inverseOut[14] = -matrix[14];
    } else {
        float invDet = 1.0f / det;
        for (int i = 0; i < 4; ++i) {
            inverseOut[i + 0] = cof[i * 4 + 0] * invDet;
            inverseOut[i + 4] = cof[i * 4 + 1] * invDet;
            inverseOut[i + 8] = cof[i * 4 + 2] * invDet;
            inverseOut[i + 12] = cof[i * 4 + 3] * invDet;
        }
    }
}
