// name: hkpConvexVerticesShape_GetSupportingVertex  // src: GUESS (confidence: medium) (goes over vertices that stand in groups of four, by x, y and z)
// Finds the vertex that is the furthest in a direction. Its number goes into w.
#include "havok_simd.h"

namespace {
struct FourVectors {  // hkFourTransposedPoints
    __m128 x, y, z;
};
constexpr int kNumberInW = 0x3F000000;  // the bits of 0.5: with a small number in them they are still a normal float
}

extern "C" void sub_141122aa0(const clib::hkArrayOf<FourVectors>* vertices, const __m128* direction, __m128* result) {
    using namespace hksimd;
    const FourVectors* groups = vertices->items;
    const __m128 x = Splat<0>(*direction), y = Splat<1>(*direction), z = Splat<2>(*direction);
    __m128 best = _mm_castsi128_ps(_mm_set1_epi32(0xFF7FFFEE));  // -hkReal's maximum
    __m128 bestNumbers = _mm_setzero_ps();
    __m128 numbers = _mm_setr_ps(0.5f, 1.5f, 2.5f, 3.5f);
    for (int i = 0; i < vertices->size; ++i) {
        const FourVectors& group = groups[i];
        const __m128 products = _mm_add_ps(_mm_add_ps(_mm_mul_ps(group.y, y), _mm_mul_ps(group.x, x)), _mm_mul_ps(group.z, z));
        const __m128 isBetter = _mm_cmplt_ps(best, products);
        best = _mm_or_ps(_mm_and_ps(isBetter, products), _mm_andnot_ps(isBetter, best));
        bestNumbers = _mm_or_ps(_mm_andnot_ps(isBetter, bestNumbers), _mm_and_ps(isBetter, numbers));
        numbers = _mm_add_ps(numbers, _mm_set1_ps(4.0f));
    }

    float values[4], places[4];
    _mm_storeu_ps(values, best);
    _mm_storeu_ps(places, bestNumbers);
    const int first = values[0] <= values[1] ? 1 : 0;
    const int second = values[2] <= values[3] ? 3 : 2;
    const int number = (int)places[values[second] < values[first] ? first : second];
    const float* group = (const float*)&groups[(unsigned)number / 4] + number % 4;
    *result = _mm_setr_ps(group[0], group[4], group[8], _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(number | kNumberInW))));
}
