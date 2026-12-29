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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140edf5e0(const Mat3* matrix /* src: GUESS (low) */, float* diagonal /* src: GUESS (low) */, float* eigenVectors /* src: GUESS (low) */) {
    Mat3 m = *matrix;
    float subdiag[2];

    float xx = m.m[0];
    float xy = m.m[1];
    float xz = m.m[2];
    float yy = m.m[4];
    float yz = m.m[5];
    float zz = m.m[8];

    diagonal[0] = xx;
    bool reflect;

    __m128 xzLane = _mm_set_ss(xz);
    unsigned int absMask = 0x7FFFFFFFu;
    float abs_f02 = _mm_cvtss_f32(_mm_and_ps(xzLane, _mm_set1_ps(*(float*)&absMask)));

    if (abs_f02 >= 1e-8f) {
        reflect = true;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(xy * xy + xz * xz)));
        subdiag[0] = len;
        float invLen = 1.0f / len;
        xy *= invLen;
        xz *= invLen;
        float q = 2.0f * xy * yz + xz * (zz - yy);
        diagonal[1] = yy + xz * q;
        diagonal[2] = zz - xz * q;
        subdiag[1] = yz - xy * q;

        *(__m128*)&m.m[0] = kVec4_1_0_0_0;
        m.m[4] = xy;
        m.m[5] = xz;
        m.m[6] = 0.0f;
        m.m[7] = xz;
        m.m[8] = -xy;
    } else {
        reflect = false;
        diagonal[1] = yy;
        diagonal[2] = zz;
        subdiag[0] = xy;
        subdiag[1] = yz;

        *(__m128*)&m.m[0] = kVec4_1_0_0_0;
        *(__m128*)&m.m[4] = kVec4_1_0_0_0;
        m.m[8] = 1.0f;
    }

    NiMatrix3_QLAlgorithm(m.m, diagonal, subdiag);

    eigenVectors[0] = m.m[0];
    eigenVectors[1] = m.m[3];
    eigenVectors[2] = m.m[6];
    eigenVectors[3] = m.m[1];
    eigenVectors[4] = m.m[4];
    eigenVectors[5] = m.m[7];

    float axisX = m.m[2];
    float axisY = m.m[5];
    float axisZ = m.m[8];
    if (reflect) {
        eigenVectors[6] = -axisX;
        axisY = -axisY;
        axisZ = -axisZ;
    } else {
        eigenVectors[6] = axisX;
    }
    eigenVectors[8] = axisZ;
    eigenVectors[7] = axisY;
}
