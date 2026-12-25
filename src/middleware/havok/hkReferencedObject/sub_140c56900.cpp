// name: meshShape_addToAabb  // src: LE_MAP (matching code,  0x10512d0 meshShape_addToAabb, matched by call graph)
// sub_140c56900: scales one mesh vertex by the shape's scaling, transforms it as a point and grows the
// axis-aligned box (min, max) so that it contains the result.
#include <xmmintrin.h>

namespace {
// Struct_140c56900_aabb: the box being grown, two aligned SIMD vectors; src: SHAPE (hkAabb-like: min at 00, max at 10)
struct Struct_140c56900_aabb {
    __m128 min;                         // 00  // src: GUESS (confidence: high) (minps with the transformed point)
    __m128 max;                         // 10  // src: GUESS (confidence: high) (maxps with the transformed point)
};
static_assert(sizeof(Struct_140c56900_aabb) == 0x20, "Struct_140c56900_aabb layout");

// minps a, b exactly: a where a < b, else b (keeps retail's NaN / signed-zero behaviour)
static __forceinline __m128 MinKeepOrder(__m128 a, __m128 b) {
    const __m128 takeA = _mm_cmplt_ps(a, b);
    return _mm_or_ps(_mm_and_ps(takeA, a), _mm_andnot_ps(takeA, b));
}

// maxps a, b exactly: a where a > b, else b
static __forceinline __m128 MaxKeepOrder(__m128 a, __m128 b) {
    const __m128 takeA = _mm_cmplt_ps(b, a);
    return _mm_or_ps(_mm_and_ps(takeA, a), _mm_andnot_ps(takeA, b));
}
}

extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0: hkVector4_setTransformedPos  // src: GUESS (confidence: medium)

extern "C" void sub_140c56900(Struct_140c56900_aabb* aabb /* src: GUESS (high) */, const void* transform /* src: GUESS (high) */,
                              const float* v /* src: GUESS (high) */, const float* s /* src: GUESS (high) */) {
    const __m128 x = _mm_set_ss(v[0] * s[0]);
    const __m128 y = _mm_set_ss(v[1] * s[1]);
    const __m128 z = _mm_set_ss(v[2] * s[2]);

    alignas(16) __m128 scaled = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, _mm_setzero_ps()));
    alignas(16) __m128 point;
    hkVector4_setTransformedPos_a71c0(&point, const_cast<void*>(transform), &scaled);

    aabb->min = MinKeepOrder(aabb->min, point);
    aabb->max = MaxKeepOrder(aabb->max, point);
}
