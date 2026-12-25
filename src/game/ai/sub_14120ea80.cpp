// name: ComputeClampedTableBlend  // src: GUESS (confidence: low) (normalizes two min-clamped table samples by |x|+|y|, slot picked by component sign)
// sub_14120ea80: weighted two-table lookup: min-clamped table samples over |x|+|y|, returns float.
#include <emmintrin.h>

static inline float absf(float v) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
}

extern "C" float sub_14120ea80(float* pos /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, long long tableBase /* src: GUESS (low) */) {
    float x = pos[0];  // src: GUESS (high)
    float y = pos[1];  // src: GUESS (high)
    float ax = absf(x);  // src: GUESS (high)
    float ay = absf(y);  // src: GUESS (high)
    float sum = ay + ax;  // src: GUESS (high)
    if (!(sum > 0.0f))
        return 0.0f;
    float ys = ay * scale;  // src: GUESS (medium)
    float xs = ax * scale;  // src: GUESS (medium)
    // Table slot is chosen by the sign of each component.
    long long oy = (y >= 0.0f) ? 0x14 : 0x1c;  // src: GUESS (medium)
    __m128 ty = _mm_min_ss(_mm_set_ss(*(float*)(tableBase + oy)), _mm_set_ss(ys));  // src: GUESS (medium)
    long long ox = (x >= 0.0f) ? 0xc : 0x4;  // src: GUESS (medium)
    __m128 tx = _mm_min_ss(_mm_set_ss(*(float*)(tableBase + ox)), _mm_set_ss(xs));  // src: GUESS (medium)
    return (_mm_cvtss_f32(ty) + _mm_cvtss_f32(tx)) / sum;
}
