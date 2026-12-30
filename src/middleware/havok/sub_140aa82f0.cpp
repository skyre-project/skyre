// name: hkQsTransform::copyToTransform  // src: HAVOK_SDK (declared in hkQsTransform.h; rotation times scale and the translation)
// sub_140aa82f0: converts a transform (pos, quat, scale) into a 4x4 matrix and decomposes/stores it into out.
#include <intrin.h>

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkMatrix3_setMul(void* out, const void* rot, const void* scale);  // 140aaae50
extern "C" void hkMatrix4_get_a4580(const void* mat, void* out);  // 140aa4580

namespace {
struct Mat3x4 {
    __m128 r[3];
};
struct Mat4x4 {
    __m128 r[4];
};
}

extern "C" void sub_140aa82f0(const __m128* source /* src: GUESS (medium) */, __m128* transform /* src: GUESS (medium) */) {
    Mat3x4 scaleMat;
    Mat3x4 prodMat;
    Mat4x4 fullMat;
    Mat3x4 rotMat;

    hkRotation_set(reinterpret_cast<float*>(&rotMat), reinterpret_cast<const float*>(&source[1]));

    float sy = reinterpret_cast<const float*>(&source[2])[1];
    __m128 zero = _mm_setzero_ps();
    scaleMat.r[0] = zero;
    scaleMat.r[1] = zero;
    scaleMat.r[2] = zero;
    reinterpret_cast<float*>(&scaleMat.r[0])[0] = reinterpret_cast<const float*>(&source[2])[0];
    reinterpret_cast<float*>(&scaleMat.r[2])[2] = reinterpret_cast<const float*>(&source[2])[2];
    reinterpret_cast<float*>(&scaleMat.r[1])[1] = sy;

    hkMatrix3_setMul(&prodMat, &rotMat, &scaleMat);

    __m128 r0 = prodMat.r[0];
    __m128 r1 = prodMat.r[1];
    fullMat.r[0] = r0;
    fullMat.r[2] = prodMat.r[2];
    fullMat.r[3] = source[0];
    fullMat.r[1] = r1;

    hkMatrix4_get_a4580(&fullMat, transform);
}
