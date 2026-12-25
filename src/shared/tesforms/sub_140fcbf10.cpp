// name: FindCapsulePush  // src: GUESS (confidence: medium) (one of three shape tests of sub_140fcbad0, this one is for a line with a radius seen from above)
// sub_140fcbf10: tells whether a point lies in a capsule on the ground. Gives the direction away from the capsule's line (x, y), how deep the
// point is in it (z: 1 on the line, 0 at the edge) and whether it is inside (w).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141a69700;  // zero
extern "C" const __m128 DAT_141a69710;  // mask of x and y
extern "C" const __m128 DAT_141a69740;  // mask of z
extern "C" const __m128 DAT_141b54630;  // infinity
extern "C" const __m128 DAT_141b54730;  // not a number
extern "C" const __m128 DAT_141b54cc0;  // one

namespace {
// src: SHAPE (the radius is in z of both ends)
struct Struct_140fcbf10_capsule {
    float unk00[4];
    float unk10[4];
    float start[4];                     // 20
    float end[4];                       // 30
};
static_assert(sizeof(Struct_140fcbf10_capsule) == 0x40, "Struct_140fcbf10_capsule layout");

__forceinline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0)); }
__forceinline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2)); }

// Takes the second vector where the mask is set
__forceinline __m128 Select(__m128 a, __m128 b, __m128 mask) { return _mm_or_ps(_mm_andnot_ps(mask, a), _mm_and_ps(b, mask)); }

__forceinline __m128 Dot2(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    return SplatX(_mm_add_ss(product, _mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1))));
}

// The vector with the length 1, or zero if it has no length
__forceinline __m128 Normalize(__m128 vector, __m128 lengthSquared, __m128 length) {
    const __m128 hasLength = _mm_cmpneq_ps(length, _mm_setzero_ps());
    const __m128 isFinite = _mm_cmpneq_ps(lengthSquared, kInt4_7f800000_7f800000_7f800000_7f800000);
    return Select(kInt4_7fc00000_7fc00000_7fc00000_7fc00000, _mm_and_ps(_mm_div_ps(vector, length), hasLength), isFinite);
}

__forceinline __m128 ClosestPointOnLine(__m128 point, __m128 start, __m128 end) {
    const __m128 line = _mm_and_ps(_mm_sub_ps(end, start), kMask_FF00);
    const __m128 along = _mm_sub_ps(Dot2(point, line), Dot2(line, start));
    const __m128 lengthSquared = Dot2(line, line);
    const __m128 fraction = Select(_mm_mul_ps(_mm_div_ps(kVec4_1_copy4, lengthSquared), along), kVec4_Zero_copy3, _mm_cmpeq_ps(kVec4_Zero_copy3, lengthSquared));
    const __m128 between = _mm_add_ps(_mm_mul_ps(fraction, line), start);
    const __m128 fromStart = Select(between, start, _mm_cmplt_ps(along, kVec4_Zero_copy3));
    return Select(fromStart, end, _mm_cmplt_ps(lengthSquared, along));
}

// x and y of the direction, then z of isInside twice
__forceinline __m128 Combine(__m128 direction, __m128 isInside) { return _mm_shuffle_ps(direction, isInside, _MM_SHUFFLE(2, 2, 1, 0)); }

const int kAllSet = 0xF;
}

extern "C" bool sub_140fcbf10(const Struct_140fcbf10_capsule* capsule /* src: GUESS (high) */, const float* position /* src: GUESS (high) */, float* result /* src: GUESS (high) */) {
    const __m128 point = _mm_loadu_ps(position);  // src: GUESS (high)
    const __m128 start = _mm_loadu_ps(capsule->start);  // src: GUESS (high)
    const __m128 closest = ClosestPointOnLine(point, start, _mm_loadu_ps(capsule->end));  // src: GUESS (high)
    const __m128 away = _mm_sub_ps(point, _mm_and_ps(closest, kMask_FF00));  // src: GUESS (high)
    const __m128 distanceSquared = Dot2(away, away);  // src: GUESS (high)
    const __m128 distance = _mm_sqrt_ps(distanceSquared);  // src: GUESS (high)
    const __m128 depth = SplatZ(_mm_sub_ps(start, distance));  // src: GUESS (high)
    const __m128 isInside = _mm_cmple_ps(kVec4_Zero_copy3, depth);  // src: GUESS (high)
    const __m128 relativeDepth = Select(kVec4_Zero_copy3, _mm_mul_ps(depth, _mm_div_ps(kVec4_1_copy4, start)), isInside);  // src: GUESS (high)
    const __m128 direction = Normalize(away, distanceSquared, distance);  // src: GUESS (high)
    _mm_storeu_ps(result, Select(Combine(direction, isInside), relativeDepth, kMask_00F0));
    return _mm_movemask_ps(isInside) == kAllSet;
}
