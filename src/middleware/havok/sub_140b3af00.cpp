// name: hkpSphereUtil::castRayUtil  // src: LE_MAP (?castRayUtil@hkpSphereUtil@@SA?AVhkBool@@MABUhkpShapeRayCastInput@@AAUhkpShapeRayCastOutput@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3af00: ray-sphere style quadratic solve over two packed vec4 params; writes bool to *a1 and result record to a4.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5c730[];
extern "C" char DAT_14183dd50[];
extern "C" char DAT_141b5bf14[];
extern "C" char DAT_141b5be28[];

extern "C" char* sub_140b3af00(char* a1, float value /* src: GUESS (low) */, __m128* a3, __m128* a4) {
    __m128 p0 = _mm_load_ps((const float*)a3);
    __m128 p1 = _mm_load_ps((const float*)a3 + 4);
    __m128 v4 = _mm_sub_ps(p1, p0);
    float radiusSquared = value * value;
    __m128 originProducts = _mm_mul_ps(p0, v4);
    float slot;
    slot = _mm_cvtss_f32(_mm_shuffle_ps(originProducts, originProducts, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(originProducts, originProducts, 0x55)) + _mm_cvtss_f32(originProducts));
    float savedSlot = slot;
    float originProjection = savedSlot;
    float startFraction;
    __m128 startPoint;
    if (savedSlot >= 0.0f)
        goto L10;
    {
        __m128 directionSquares = _mm_mul_ps(v4, v4);
        slot = _mm_cvtss_f32(_mm_shuffle_ps(directionSquares, directionSquares, 0xAA)) +
               (_mm_cvtss_f32(_mm_shuffle_ps(directionSquares, directionSquares, 0x55)) + _mm_cvtss_f32(directionSquares));
        float directionLengthSquared = slot;
        if ((float)(savedSlot * savedSlot) <= (float)((float)(directionLengthSquared * radiusSquared) * *(float*)kFloat_100)) {
            startFraction = 0.0f;
            startPoint = p0;
        } else {
            if (directionLengthSquared < radiusSquared)
                goto L10;
            __m128 negatedProjection = _mm_xor_ps(_mm_set_ss(savedSlot), *(__m128*)kMask_AllS_copy3);
            float q = _mm_cvtss_f32(negatedProjection) / directionLengthSquared;
            startFraction = _mm_cvtss_f32(negatedProjection);
            originProjection = 0.0f;
            __m128 splatFraction = _mm_shuffle_ps(_mm_set_ss(q), _mm_set_ss(q), 0);
            startPoint = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(__m128*)kVec4_1_copy2, splatFraction), p0),
                                    _mm_mul_ps(p1, splatFraction));
        }
        __m128 startSquares = _mm_mul_ps(startPoint, startPoint);
        float discriminant = (originProjection * originProjection) -
                             ((_mm_cvtss_f32(_mm_shuffle_ps(startSquares, startSquares, 0xAA)) +
                               (_mm_cvtss_f32(_mm_shuffle_ps(startSquares, startSquares, 0x55)) + _mm_cvtss_f32(startSquares)) - radiusSquared) *
                              directionLengthSquared);
        if (discriminant <= 0.0f)
            goto L10;
        __m128 negatedStart = _mm_xor_ps(_mm_set_ss(originProjection), *(__m128*)kMask_AllS_copy3);
        float t = (_mm_cvtss_f32(negatedStart) - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(discriminant)))) + startFraction;
        if (t >= directionLengthSquared * a4[1].m128_f32[0] || t < 0.0f)
            goto L10;
        int collidableLevel = a4[4].m128_i32[0];
        t = t / directionLengthSquared;
        *a1 = 1;
        a4[1].m128_f32[0] = t;
        __m128 splatHit = _mm_shuffle_ps(_mm_set_ss(t), _mm_set_ss(t), 0);
        float inverseRadius = *(float*)kFloat_1_copy10 / value;
        *a4 = _mm_mul_ps(
            _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(__m128*)kVec4_1_copy2, splatHit), p0),
                       _mm_mul_ps(p1, splatHit)),
            _mm_shuffle_ps(_mm_set_ss(inverseRadius), _mm_set_ss(inverseRadius), 0));
        a4[2].m128_i32[collidableLevel] = 0xFFFFFFFF;
        return a1;
    }
L10:
    *a1 = 0;
    return a1;
}
