// name: hkpTriangleShape_HasSameVertices  // src: GUESS (confidence: medium) (the only caller, sub_140b37b50, passes two triangle shapes; compares their three vertices with a 0.001 tolerance)
// True when two triangle shapes have the same three vertices, in the same order and to within 0.001.
#include <intrin.h>
#include "global_names.h"  // global names

struct TriangleShape {  // hkpTriangleShape
    char unk00[0x30];
    __m128 vertices[3];  // 30
};

extern "C" __m128 DAT_1417f3db0;  // mask that clears the sign bits
extern "C" __m128 DAT_1417f4250;  // 0.001 in every component

static __forceinline bool IsSamePoint(__m128 a, __m128 b, __m128 absMask, __m128 tolerance) {
    const __m128 distance = _mm_and_ps(_mm_sub_ps(a, b), absMask);  // src: GUESS (high)
    const int kXYZ = 7;  // src: GUESS (high) (the w component doesn't count)
    return (_mm_movemask_ps(_mm_cmple_ps(distance, tolerance)) & kXYZ) == kXYZ;
}

extern "C" bool* sub_140b39460(bool* result, const TriangleShape* a, const TriangleShape* b) {
    const __m128 absMask = kMask_AllA_copy2;
    const __m128 tolerance = kVec4_0p001;
    if (IsSamePoint(a->vertices[0], b->vertices[0], absMask, tolerance) &&
        IsSamePoint(a->vertices[1], b->vertices[1], absMask, tolerance) &&
        IsSamePoint(a->vertices[2], b->vertices[2], absMask, tolerance)) {
        *result = true;
        return result;
    }
    *result = false;
    return result;
}
