// name: hkbFootIkModifier::averagePoints  // src: GUESS (confidence: medium) (sum of a3 vectors times 1 / a3; only caller sub_140b0ec40, the plane fit of the foot IK ground alignment)
// Computes the centre of a set of points.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>

struct hkbFootIkModifier;

extern "C" void sub_140b0f570(hkbFootIkModifier* /*self*/, const __m128* points, int count, __m128* average) {
    *average = points[0];
    for (int i = 1; i < count; ++i)
        *average = _mm_add_ps(*average, points[i]);
    *average = _mm_mul_ps(_mm_set1_ps(1.0f / (float)count), *average);
}
