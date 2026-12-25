// name: MakeCube  // src: GUESS (confidence: high) (what it does)
// Widens a box to a cube around the same centre.
#include "havok_longest_axis.h"
#include "types/hkAabb.h"

extern "C" void sub_141123450(hkAabb* box) {
    using namespace hksimd;
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 centre = _mm_mul_ps(_mm_add_ps(Vec(box->min), Vec(box->max)), half);
    clib::hkVector4f halfExtents;
    Vec(halfExtents) = _mm_mul_ps(_mm_sub_ps(Vec(box->max), Vec(box->min)), half);
    const float largest = (&halfExtents.x)[havok::LongestAxis(Vec(halfExtents))];
    const __m128 halfCube = _mm_setr_ps(largest, largest, largest, 0.0f);
    Vec(box->min) = _mm_sub_ps(centre, halfCube);
    Vec(box->max) = _mm_add_ps(centre, halfCube);
}
