// name: getVolumeGradient  // src: LE_MAP (matched by reading the code, confidence: high: the gradient of the box volume for a small rotation about each axis)
// How the volume of the box around points changes with its two axes: tries a small step in every part. The result points to smaller volumes and is at
// most one long.
#include "havok_simd.h"

extern "C" float getVolumeFromAxes(const void* vertices, int count, int stride, const __m128* axes);  // 141114f30: the volume of the box with these axes

extern "C" void sub_141115100(const void* vertices, int count, int stride, const __m128* axes, float step, __m128* gradient) {
    using namespace hksimd;
    __m128 moved[2] = {axes[0], axes[1]};
    const float volume = getVolumeFromAxes(vertices, count, stride, axes);
    const float inverseStep = 1.0f / step;
    for (int i = 0; i < 2; ++i) {
        for (int k = 0; k < 3; ++k) {
            float& part = ((float*)&moved[i])[k];
            part = step + part;
            ((float*)&gradient[i])[k] = (getVolumeFromAxes(vertices, count, stride, moved) - volume) * inverseStep;
            part = ((const float*)&axes[i])[k];
        }
        gradient[i] = _mm_mul_ps(gradient[i], _mm_set1_ps(-1.0f));
    }
    const float squaredLength = Dot3(gradient[0], gradient[0]) + Dot3(gradient[1], gradient[1]);
    if (squaredLength > 1.0f) {
        const __m128 scale = _mm_set1_ps(1.0f / Sqrt(squaredLength));
        gradient[0] = _mm_mul_ps(gradient[0], scale);
        gradient[1] = _mm_mul_ps(gradient[1], scale);
    }
}
