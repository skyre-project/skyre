// name: GMatrix3D::GetEulerAngles  // src: SCALEFORM_SDK (matching code by its callees, constants and strings (score 0.500))
// Extracts Euler angles from the upper 3x3 basis vectors of a 4x4 transform matrix.
#include <math.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float DAT_141a273ac;
extern "C" float DAT_141a273b0;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;

extern "C" void sub_140d00f80(const __m128* matrixRows /* src: GUESS (low) */, float* xAngleOut /* src: GUESS (low) */, float* yAngleOut /* src: GUESS (low) */, float* zAngleOut /* src: GUESS (low) */) {
    __m128 row1 = _mm_loadu_ps((const float*)(matrixRows + 1));
    __m128 row2 = _mm_loadu_ps((const float*)(matrixRows + 2));
    __m128 row0 = _mm_loadu_ps((const float*)matrixRows);

    float r0x = _mm_cvtss_f32(row0);
    float r0y = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0x55));
    float r0z = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0xAA));

    float len0 = sqrtf(r0x * r0x + r0y * r0y + r0z * r0z);
    float one = kFloat_1_copy10;
    float inv0 = one / len0;

    float r1y = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0x55));
    r0x *= inv0;
    r0y *= inv0;
    r0z *= inv0;

    float r1x = _mm_cvtss_f32(row1);
    float r1z = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0xAA));
    float len1 = sqrtf(r1x * r1x + r1y * r1y + r1z * r1z);
    float inv1 = one / len1;
    r1y *= inv1;

    float r2x = _mm_cvtss_f32(row2);
    float r2y = _mm_cvtss_f32(_mm_shuffle_ps(row2, row2, 0x55));
    float r2z = _mm_cvtss_f32(_mm_shuffle_ps(row2, row2, 0xAA));
    float len2 = sqrtf(r2x * r2x + r2y * r2y + r2z * r2z);
    float inv2 = one / len2;

    r2x *= inv2;
    r2y *= inv2;
    r2z *= inv2;

    if (r0y > DAT_141a273ac) {
        if (yAngleOut)
            *yAngleOut = atan2f(r2x, r2z);
        if (zAngleOut) {
            uint32_t posHalfPi = 0x3fc90fdbu;
            *zAngleOut = *(float*)&posHalfPi;
        }
        if (xAngleOut)
            *xAngleOut = 0.0f;
    } else if (DAT_141a273b0 > r0y) {
        if (yAngleOut)
            *yAngleOut = atan2f(r2x, r2z);
        if (zAngleOut) {
            uint32_t negHalfPi = 0xbfc90fdbu;
            *zAngleOut = *(float*)&negHalfPi;
        }
        if (xAngleOut)
            *xAngleOut = 0.0f;
    } else {
        __m128 negMask = kMask_AllS_copy3;
        if (yAngleOut) {
            float nr0z = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(r0z), negMask));
            *yAngleOut = atan2f(nr0z, r0x);
        }
        if (xAngleOut) {
            float nr2y = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(r2y), negMask));
            *xAngleOut = atan2f(nr2y, r1y);
        }
        if (zAngleOut)
            *zAngleOut = asinf(r0y);
    }
}
