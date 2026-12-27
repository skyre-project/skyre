// name: GMatrix2D::SetInverse  // src: SCALEFORM_SDK (declared in GMatrix2D.h; the inverse, or the negated translation when the determinant is zero)
// sub_140d03ac0: 2D affine matrix (2x3) inversion
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void sub_140d03ac0(float* dst, const float* src) {
    float det = src[0] * src[4] - src[1] * src[3];
    if (det == 0.0f) {
        *(uint64_t*)&dst[0] = 0x3F800000ULL;
        *(uint64_t*)&dst[2] = 0ULL;
        *(uint64_t*)&dst[4] = 0x3F800000ULL;
        dst[2] = -src[2];
        dst[5] = -src[5];
    } else {
        float invDet = 1.0f / det;
        dst[0] = src[4] * invDet;
        dst[4] = src[0] * invDet;
        dst[1] = -(src[1] * invDet);
        dst[3] = -(src[3] * invDet);
        dst[2] = -(dst[0] * src[2] + dst[1] * src[5]);
        dst[5] = -(dst[3] * src[2] + dst[4] * src[5]);
    }
}
