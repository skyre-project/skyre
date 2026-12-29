// name: IsEdgeMatchingTriangleVertices  // src: GUESS (confidence: medium) (tests both SIMD points against three tri[3..5] vertices with abs-diff epsilon mask, writes bool to o)
// Checks if both query SIMD points are within epsilon of any of the 3 vertices at a4[3..5].
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char* sub_140b394d0(unsigned char* out, const __m128* segStart /* src: GUESS (low) */, const __m128* segEnd /* src: GUESS (low) */, const __m128* tri) {
    __m128 triangleVertex = tri[3];
    __m128 startPoint = *segStart;
    __m128 absMask = kMask_AllA_copy2;
    __m128 eps = kVec4_0p001;

    if (((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(triangleVertex, startPoint), absMask), eps)) & 7) == 7 ||
         (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[4], startPoint), absMask), eps)) & 7) == 7 ||
         (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[5], startPoint), absMask), eps)) & 7) == 7)) {
        __m128 endPoint = *segEnd;
        if (((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(triangleVertex, endPoint), absMask), eps)) & 7) == 7 ||
             (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[4], endPoint), absMask), eps)) & 7) == 7 ||
             (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(tri[5], endPoint), absMask), eps)) & 7) == 7)) {
            *out = 1;
            return out;
        }
    }

    *out = 0;
    return out;
}
