// name: hkpRagdollConstraintData::setAsymmetricConeAngle  // src: GUESS (confidence: medium) (turns the cone axis by the middle of the two angles and stores half their distance)
// Rotates constraint basis vector around axis by -(min+max)*0.5 and stores half-range (max-min)*0.5
#include <intrin.h>

extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" __m128 xmmword_1419ba520;

extern "C" void sub_140b65570(__m128* thisPtr, float minAngle, float maxAngle) {
    __m128 q;
    float midAngle = -((minAngle + maxAngle) * 0.5f);
    hkQuaternion_setAxisAngle(reinterpret_cast<float*>(&q), &thisPtr[8], midAngle);

    __m128 v = thisPtr[7];
    __m128 vq = _mm_mul_ps(v, q);
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);

    __m128 dotSum = _mm_add_ss(
        _mm_shuffle_ps(vq, vq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(vq, vq, 0x55), vq));
    __m128 dotTerm = _mm_mul_ps(_mm_shuffle_ps(dotSum, dotSum, 0x00), q);

    __m128 crossVQ = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2)));

    __m128 wSqMinusHalf = _mm_add_ps(_mm_mul_ps(qw, qw), xmmword_1419ba520);
    __m128 sum = _mm_add_ps(
        _mm_mul_ps(crossVQ, qw),
        _mm_add_ps(_mm_mul_ps(wSqMinusHalf, v), dotTerm));

    __m128 rotated = _mm_add_ps(sum, sum);
    thisPtr[7] = rotated;

    __m128 ax = thisPtr[8];
    thisPtr[9] = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(ax, ax, 0xD2), _mm_shuffle_ps(rotated, rotated, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(ax, ax, 0xC9), _mm_shuffle_ps(rotated, rotated, 0xD2)));

    reinterpret_cast<float*>(thisPtr)[0x53] = (maxAngle - minAngle) * 0.5f;
}
