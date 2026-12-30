// name: hkCollideCapsuleUtilManifoldCapsVsCaps  // src: LE_MAP (_hkCollideCapsuleUtilManifoldCapsVsCaps, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c94190: closest points between two capsule/segment shapes (a1,a3 = {start, end-start}; radii a2,a4);
// writes contact point/normal/distance to a5[0..1] and up to two extra contacts at a5[2..5]. Returns region mask.
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141864da0[];
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba7e0[];

namespace {
inline float dot3(__m128 v) {
    return _mm_shuffle_ps(v, v, 0xAA).m128_f32[0] + (_mm_shuffle_ps(v, v, 0x55).m128_f32[0] + v.m128_f32[0]);
}
inline __m128 splat(float f) {
    __m128 r = _mm_set_ss(f);
    return _mm_shuffle_ps(r, r, 0);
}
// rsqrt + one Newton step, zero for a zero input
inline __m128 normalize(__m128 v) {
    __m128 x = splat(dot3(_mm_mul_ps(v, v)));
    __m128 r = _mm_rsqrt_ss(x);
    __m128 isz = _mm_cmpeq_ss(x, _mm_setzero_ps());
    float rr = r.m128_f32[0];
    float t = (0.5f * rr) * (3.0f - ((x.m128_f32[0] * rr) * rr));
    __m128 m = _mm_andnot_ps(isz, _mm_set_ss(t));
    return _mm_mul_ps(_mm_shuffle_ps(m, m, 0), v);
}
inline __m128 cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_140c94190(__m128* ptsA /* src: GUESS (low) */, float value0 /* src: GUESS (low) */, __m128* ptsB /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, __m128* outManifold /* src: GUESS (low) */) {
    __m128 startB = *ptsB;
    __m128 directionA = _mm_sub_ps(ptsA[1], *ptsA);
    __m128 directionB = _mm_sub_ps(ptsB[1], *ptsB);
    __m128 farA = *ptsA;
    float directionDot = dot3(_mm_mul_ps(directionA, directionB));
    __m128 nearA;
    const __m128 signs = *(const __m128*)kMask_AllS;
    if (directionDot >= 0.0f) {
        nearA = *ptsA;
        farA = ptsA[1];
    } else {
        directionDot = -directionDot;
        nearA = ptsA[1];
        directionA = _mm_xor_ps(directionA, signs);
    }
    int index = 0;
    __m128 startDifference = _mm_sub_ps(startB, nearA);
    float projectionB = dot3(_mm_mul_ps(startDifference, directionB));
    float projectionA = dot3(_mm_mul_ps(startDifference, directionA));
    float projectionValueA = projectionA;
    float lengthSquaredA = dot3(_mm_mul_ps(directionA, directionA));
    float lengthValueA = lengthSquaredA;
    float lengthSquaredB = dot3(_mm_mul_ps(directionB, directionB));
    float lengthValueB = lengthSquaredB;
    float lengthProduct = lengthSquaredB * lengthSquaredA;
    float absoluteDeterminant = fabsf((lengthSquaredB * lengthSquaredA) - (directionDot * directionDot));
    float n = (lengthSquaredB * projectionA) - (projectionB * directionDot);
    float savedDeterminant = absoluteDeterminant;
    float t;
    unsigned result;
    if ((n * absoluteDeterminant) >= (absoluteDeterminant * absoluteDeterminant)) {
        result = 1;
        t = 1.0f;
    } else if (n <= 0.0f) {
        t = 0.0f;
        result = 2;
    } else if (absoluteDeterminant <= ((fabsf(lengthSquaredB * lengthSquaredA) + (directionDot * directionDot)) * 0.00000095367432f)) {
        result = 1;
        t = 1.0f;
    } else {
        t = n / absoluteDeterminant;
        result = 0;
    }
    float s = (t * directionDot) - projectionB;
    if (s < lengthSquaredB) {
        if (s > 0.0f) {
            s = s / lengthSquaredB;
            goto L20;
        }
        s = 0.0f;
        result = 8;
    } else {
        s = 1.0f;
        result = 4;
    }
    t = (s * directionDot) + projectionA;
    if (t > 0.0f) {
        if (t < lengthSquaredA) {
            t = t / lengthSquaredA;
        } else {
            t = 1.0f;
            result |= 1u;
        }
    } else {
        t = 0.0f;
        result |= 2u;
    }
L20:
    __m128 closestA = _mm_mul_ps(splat(t), directionA);
    float maximumDistance = outManifold[1].m128_f32[3];
    float radiusSum = value0 + value1;
    __m128 sum = _mm_add_ps(closestA, nearA);
    __m128 closestDifference = _mm_sub_ps(sum, _mm_add_ps(_mm_mul_ps(splat(s), directionB), *ptsB));
    outManifold[1] = closestDifference;
    float length = sqrtf(dot3(_mm_mul_ps(closestDifference, closestDifference)));
    float curLength = length;
    float surfaceDistance = length - (value0 + value1);
    float lim = maximumDistance > 0.00000011920929f ? maximumDistance : 0.00000011920929f;
    if (surfaceDistance >= lim) {
        outManifold[1] = _mm_mul_ps(splat(1.0f / length), closestDifference);
        outManifold[1].m128_f32[3] = surfaceDistance;
        return result;
    }
    if (length >= 0.00000011920929f) {
        outManifold[1] = _mm_mul_ps(splat(1.0f / length), closestDifference);
    } else {
        curLength = 0.0f;
        __m128 c1 = cross(*(const __m128*)kVec4_1_copy3, directionA);
        __m128 c2 = cross(*(const __m128*)kVec4_1_0_0_0_copy2, directionA);
        __m128 lt = _mm_cmplt_ps(splat(dot3(_mm_mul_ps(c1, c1))), splat(dot3(_mm_mul_ps(c2, c2))));
        __m128 chosenAxis = _mm_or_ps(_mm_and_ps(lt, c2), _mm_andnot_ps(lt, c1));
        outManifold[1] = normalize(chosenAxis);
    }
    __m128 normalOffset = _mm_mul_ps(splat(value1 - curLength), outManifold[1]);
    outManifold[1].m128_f32[3] = surfaceDistance;
    *outManifold = _mm_add_ps(normalOffset, sum);
    if (savedDeterminant <= ((lengthValueA * 0.2f) * lengthValueB)) {
        __m128* cursor = outManifold + 2;
        int clipFlags = 0xA;
        __m128 clippedB = *ptsB;
        float fractionOnB = -projectionB;
        float inverseLengthA = lengthValueB * (1.0f / lengthProduct);
        float inverseLengthB = lengthValueA * (1.0f / lengthProduct);
        for (;;) {
            if ((clipFlags & result) == 0) {
                bool step35 = false;
                bool skip = false;
                bool upd9 = false;
                if (fractionOnB <= 0.0f) {
                    if (projectionValueA > 0.0f) {
                        if (projectionValueA > lengthValueA)
                            skip = true;
                        else
                            step35 = true;
                    }
                } else {
                    if (fractionOnB > lengthValueB)
                        skip = true;
                    else {
                        upd9 = true;
                        if (projectionValueA > 0.0f) {
                            if (projectionValueA > lengthValueA)
                                skip = true;
                            else if (((fractionOnB * fractionOnB) * inverseLengthB) > ((projectionValueA * projectionValueA) * inverseLengthA))
                                step35 = true, upd9 = false;
                        }
                    }
                }
                if (!skip) {
                    if (step35)
                        nearA = _mm_add_ps(nearA, _mm_mul_ps(splat(projectionValueA * inverseLengthA), directionA));
                    else if (upd9)
                        clippedB = _mm_add_ps(clippedB, _mm_mul_ps(splat(fractionOnB * inverseLengthB), directionB));
                    __m128 manifoldDifference = _mm_sub_ps(nearA, clippedB);
                    __m128 manifoldSquares = _mm_mul_ps(manifoldDifference, manifoldDifference);
                    float dotSq = dot3(manifoldSquares);
                    float lm = radiusSum + cursor[1].m128_f32[3];
                    if (dotSq < (lm * lm)) {
                        cursor[1] = manifoldDifference;
                        float manifoldLength = sqrtf(dotSq);
                        if (dotSq <= 0.00000011920929f)
                            cursor[1] = outManifold[1];
                        else
                            cursor[1] = normalize(manifoldDifference);
                        __m128 cursorOffset = _mm_mul_ps(splat(value1 - manifoldLength), cursor[1]);
                        cursor[1].m128_f32[3] = manifoldLength - radiusSum;
                        *cursor = _mm_add_ps(cursorOffset, nearA);
                    }
                }
            }
            if (index == 1)
                return result;
            nearA = farA;
            clippedB = ptsB[1];
            cursor += 2;
            directionA = _mm_xor_ps(directionA, signs);
            directionB = _mm_xor_ps(directionB, signs);
            ++index;
            clipFlags = 5;
            fractionOnB = (lengthSquaredB - fractionOnB) - directionDot;
            projectionValueA = (lengthValueA - projectionValueA) - directionDot;
        }
    }
    return result;
}
