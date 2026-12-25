// name: MapRangeClamped  // src: GUESS (confidence: medium) (normalizes a1 over [a2,a3], clamps to [0,1], lerps into [a4,a5])
// sub_1408f1b90: Clamped linear remap from [a2, a3] to [a4, a5]
#include <intrin.h>

extern "C" float sub_1408f1b90(float value /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, float value3 /* src: GUESS (low) */, float value4 /* src: GUESS (low) */) {
    __m128 t = _mm_set_ss((value - value1) / (value2 - value1));
    t = _mm_max_ss(t, _mm_setzero_ps());
    t = _mm_min_ss(t, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(t) * (value4 - value3) + value3;
}
