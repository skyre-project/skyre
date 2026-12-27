// name: GMatrix3D::MatrixInverse  // src: SCALEFORM_SDK (declared in GMatrix3D.h; the inverse of a 4x4 matrix by its cofactors, zero determinant handled)
// Matrix 4x4 inverse via cofactors with singular fallback
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// Opaque_140d01410_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d01410_a1;

extern "C" float GMatrix3D_Cofactor(void* a1, const float* a2, int r, int c);  // 140d008f0
extern "C" __m128 DAT_1420cce10;
extern "C" __m128 DAT_1420cce20;
extern "C" __m128 DAT_1420cce30;
extern "C" __m128 DAT_1420cce40;

extern "C" void sub_140d01410(Opaque_140d01410_a1* a1, float* a2, const float* a3) {
    float cof[16];
    float* p = cof;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            *p++ = GMatrix3D_Cofactor(a1, a3, i, j);
        }
    }

    float det = ((cof[0] * a3[0] + 0.0f) + cof[1] * a3[1]) + cof[2] * a3[2] + cof[3] * a3[3];
    if (det == 0.0f) {
        _mm_storeu_ps(a2 + 0, g_GMatrix3D_MatrixInverse_vector);
        _mm_storeu_ps(a2 + 4, DAT_1420cce20);
        _mm_storeu_ps(a2 + 8, DAT_1420cce30);
        _mm_storeu_ps(a2 + 12, DAT_1420cce40);
        a2[12] = -a3[12];
        a2[13] = -a3[13];
        a2[14] = -a3[14];
    } else {
        float invDet = 1.0f / det;
        for (int i = 0; i < 4; ++i) {
            a2[i + 0] = cof[i * 4 + 0] * invDet;
            a2[i + 4] = cof[i * 4 + 1] * invDet;
            a2[i + 8] = cof[i * 4 + 2] * invDet;
            a2[i + 12] = cof[i * 4 + 3] * invDet;
        }
    }
}
