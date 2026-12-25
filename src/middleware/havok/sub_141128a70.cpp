// name: IntersectPlanes  // src: GUESS (confidence: medium) (finds the corner that three planes share; sub_141128c20 and sub_141128e30 look for the corners of a hull with it)
// Works out the point where three planes meet. Returns 0 if there is one, 1 if two of them are nearly parallel.
#include "havok_simd.h"

namespace {
struct Corner {  // src: SHAPE
    __m128 position;                    // 00
    int planes[3];                      // 10  the first two in order
};
}

extern "C" int sub_141128a70(const clib::hkArrayOf<__m128>* planes, int a, int b, int c, Corner* corner) {
    using namespace hksimd;
    const __m128 planeA = planes->items[a], planeB = planes->items[b], planeC = planes->items[c];
    const __m128 bc = Cross(planeB, planeC), ca = Cross(planeC, planeA), ab = Cross(planeA, planeB);
    const float determinant = Dot3(planeA, bc);
    if ((determinant < 0.0f ? -determinant : determinant) < 1.1920929e-7f)
        return 1;
    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(-W(planeB)), ca), _mm_mul_ps(_mm_set1_ps(-W(planeA)), bc)), _mm_mul_ps(_mm_set1_ps(-W(planeC)), ab));
    corner->position = _mm_mul_ps(sum, _mm_set1_ps(1.0f / determinant));
    corner->planes[0] = a > b ? b : a;
    corner->planes[1] = a > b ? a : b;
    corner->planes[2] = c;
    return 0;
}
