// name: ComputeSymmetricEigen3x3  // src: GUESS (confidence: medium) (Householder reduction of a symmetric 3x3 matrix, then a tridiagonal eigensolve via sub_140edfda0; ou)
// sub_140edf5e0: 3x3 symmetric matrix Householder reduction to tridiagonal form + eigensolve
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool NiMatrix3_QLAlgorithm(void* q, void* d, void* e);  // 140edfda0
extern "C" __m128 DAT_14181aba0;

namespace {
struct Mat3 {
    float m[9];
};
}  // namespace

extern "C" void sub_140edf5e0(const Mat3* a1, float* a2, float* a3) {
    Mat3 m = *a1;
    float subdiag[2];

    float f00 = m.m[0];
    float f01 = m.m[1];
    float f02 = m.m[2];
    float f11 = m.m[4];
    float f12 = m.m[5];
    float f22 = m.m[8];

    a2[0] = f00;
    bool reflect;

    __m128 v02 = _mm_set_ss(f02);
    unsigned int absMask = 0x7FFFFFFFu;
    float abs_f02 = _mm_cvtss_f32(_mm_and_ps(v02, _mm_set1_ps(*(float*)&absMask)));

    if (abs_f02 >= 1e-8f) {
        reflect = true;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f01 * f01 + f02 * f02)));
        subdiag[0] = len;
        float invLen = 1.0f / len;
        f01 *= invLen;
        f02 *= invLen;
        float q = 2.0f * f01 * f12 + f02 * (f22 - f11);
        a2[1] = f11 + f02 * q;
        a2[2] = f22 - f02 * q;
        subdiag[1] = f12 - f01 * q;

        *(__m128*)&m.m[0] = kVec4_1_0_0_0;
        m.m[4] = f01;
        m.m[5] = f02;
        m.m[6] = 0.0f;
        m.m[7] = f02;
        m.m[8] = -f01;
    } else {
        reflect = false;
        a2[1] = f11;
        a2[2] = f22;
        subdiag[0] = f01;
        subdiag[1] = f12;

        *(__m128*)&m.m[0] = kVec4_1_0_0_0;
        *(__m128*)&m.m[4] = kVec4_1_0_0_0;
        m.m[8] = 1.0f;
    }

    NiMatrix3_QLAlgorithm(m.m, a2, subdiag);

    a3[0] = m.m[0];
    a3[1] = m.m[3];
    a3[2] = m.m[6];
    a3[3] = m.m[1];
    a3[4] = m.m[4];
    a3[5] = m.m[7];

    float c0 = m.m[2];
    float c1 = m.m[5];
    float c2 = m.m[8];
    if (reflect) {
        a3[6] = -c0;
        c1 = -c1;
        c2 = -c2;
    } else {
        a3[6] = c0;
    }
    a3[8] = c2;
    a3[7] = c1;
}
