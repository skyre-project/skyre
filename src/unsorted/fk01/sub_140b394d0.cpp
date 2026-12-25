// name: IsEdgeMatchingTriangleVertices  // src: GUESS (confidence: medium) (tests both SIMD points against three tri[3..5] vertices with abs-diff epsilon mask, writes bool to o)
// Checks if both query SIMD points are within epsilon of any of the 3 vertices at a4[3..5].
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;

extern "C" unsigned char* sub_140b394d0(unsigned char* out, const __m128* p1, const __m128* p2, const __m128* tri) {
    __m128 v0 = tri[3];
    __m128 q1 = *p1;
    __m128 absMask = kMask_AllA_copy2;
    __m128 eps = kVec4_0p001;

    if (((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(v0, q1), absMask), eps)) & 7) == 7 ||
         (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[4], q1), absMask), eps)) & 7) == 7 ||
         (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[5], q1), absMask), eps)) & 7) == 7)) {
        __m128 q2 = *p2;
        if (((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(v0, q2), absMask), eps)) & 7) == 7 ||
             (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[4], q2), absMask), eps)) & 7) == 7 ||
             (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[5], q2), absMask), eps)) & 7) == 7)) {
            *out = 1;
            return out;
        }
    }

    *out = 0;
    return out;
}
