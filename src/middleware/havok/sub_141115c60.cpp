// name: makeOBBUsingAxes  // src: LE_MAP (matched by reading the code, confidence: high: the box around the points for given axes)
// The box around points with the given axes: half its size and its centre. A count that three does not go into is cut off.
#include "havok_simd.h"

extern "C" void sub_141115c60(const float* vertices, int count, int stride, __m128* halfExtents, const __m128* axes, __m128* center) {
    using namespace hksimd;
    constexpr float kFar = 1.36112807e38f;
    alignas(16) float low[4] = {kFar, kFar, kFar, kFar};
    alignas(16) float high[4] = {-kFar, -kFar, -kFar, -kFar};
    for (int i = 0; i < count / 3 * 3; ++i) {
        const __m128 vertex = _mm_setr_ps(vertices[0], vertices[1], vertices[2], 0.0f);
        vertices = (const float*)((const char*)vertices + stride);
        for (int k = 0; k < 3; ++k) {
            const float place = Dot3(axes[k], vertex);
            if (place < low[k])
                low[k] = place;
            if (place > high[k])
                high[k] = place;
        }
    }
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 middle = _mm_mul_ps(half, _mm_add_ps(_mm_load_ps(high), _mm_load_ps(low)));
    *halfExtents = _mm_mul_ps(half, _mm_sub_ps(_mm_load_ps(high), _mm_load_ps(low)));
    *center = Rotate(axes, middle);
}
