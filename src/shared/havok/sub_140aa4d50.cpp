// name: hkQuaternion_ComputeRelativeRotationAngle  // src: GUESS (confidence: medium) (composes src with step, derives relative quat and signed angle, callers are pose-delta and bone-delt)
// sub_140aa4d50: quaternion relative rotation: *a3 = a1 composed with a2-step, *a4 = signed angle.
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" void hkQuaternion_extractSwing(void* a, const void* b);  // 140aa4a50
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_141b5c730[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be64;

extern "C" void sub_140aa4d50(__m128* srcQuat /* src: GUESS (medium) */, __m128* stepQuat /* src: GUESS (medium) */, __m128* outQuat /* src: GUESS (medium) */, float* outAngle /* src: GUESS (medium) */) {
    *outQuat = *srcQuat;
    hkQuaternion_extractSwing(outQuat, stepQuat);
    __m128 q = _mm_load_ps((float*)srcQuat);  // src: GUESS (medium)
    __m128 c = _mm_load_ps((float*)outQuat);  // src: GUESS (medium)
    __m128 conj = _mm_xor_ps(c, _mm_load_ps((float*)kMask_SSS0));  // src: GUESS (medium)
    __m128 qW = _mm_shuffle_ps(q, q, 0xFF);  // src: GUESS (low)
    __m128 prodA = _mm_mul_ps(q, conj);  // src: GUESS (low)
    __m128 conjW = _mm_shuffle_ps(conj, conj, 0xFF);  // src: GUESS (low)
    __m128 sw = _mm_shuffle_ps(prodA, prodA, 0xAA);  // src: GUESS (low)
    __m128 cross = _mm_add_ps(  // src: GUESS (low)
        _mm_add_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(conj, conj, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(conj, conj, 0xD2))),
            _mm_mul_ps(q, _mm_shuffle_ps(conjW, conjW, 0))),
        _mm_mul_ps(_mm_shuffle_ps(qW, qW, 0), conj));
    sw = _mm_add_ss(sw, _mm_add_ss(_mm_shuffle_ps(prodA, prodA, 0x55), prodA));
    __m128 rel = _mm_shuffle_ps(cross, _mm_unpackhi_ps(cross, _mm_sub_ps(prodA, _mm_shuffle_ps(sw, sw, 0))), 0xC4);  // src: GUESS (low)
    __m128 relW = _mm_shuffle_ps(rel, rel, 0xFF);  // src: GUESS (low)
    __m128 signMask = _mm_load_ps((float*)kMask_AllA);  // src: GUESS (medium)
    __m128 absW = _mm_and_ps(relW, signMask);  // src: GUESS (low)
    float cosHalf = _mm_cvtss_f32(absW);  // src: GUESS (low)
    float angle;  // src: GUESS (low)
    if (_mm_cvtss_f32(_mm_and_ps(absW, signMask)) < kFloat_1_copy10) {
        angle = acosf(cosHalf);
    } else if (cosHalf <= 0.0f) {
        angle = kFloat_3p141593;
    } else {
        angle = 0.0f;
    }
    float angleScaled = angle * kFloat_2_copy2;  // src: GUESS (low)
    *outAngle = angleScaled;
    __m128 prodB = _mm_mul_ps(_mm_load_ps((float*)stepQuat), rel);  // src: GUESS (low)
    __m128 dotA = _mm_add_ss(_mm_shuffle_ps(prodB, prodB, 0x55), prodB);  // src: GUESS (low)
    __m128 dotB = _mm_add_ss(_mm_shuffle_ps(prodB, prodB, 0xAA), dotA);  // src: GUESS (low)
    __m128 prod = _mm_mul_ps(_mm_shuffle_ps(dotB, dotB, 0), _mm_shuffle_ps(relW, relW, 0));  // src: GUESS (low)
    volatile float pf = _mm_cvtss_f32(prod);
    if (pf < 0.0f)
        *outAngle = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(angleScaled), _mm_load_ps((float*)kMask_AllS_copy3)));
}
