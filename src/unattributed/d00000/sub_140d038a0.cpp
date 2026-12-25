// name: ComputeMaxXYLength  // src: GUESS (confidence: low) (pairs elements 0,1 and 3,4 with stride 3, takes max of squared sums, then sqrt)
// sub_140d038a0: sqrtf of the larger of (a[0]^2 + a[3]^2) and (a[1]^2 + a[4]^2)
#include <intrin.h>

extern "C" float crt_sqrtf(float);  // 1415a9a7a

extern "C" float sub_140d038a0(const float* vec /* src: GUESS (low) */) {
    float x = vec[0] * vec[0];  // src: GUESS (medium)
    float y = vec[1] * vec[1];  // src: GUESS (medium)
    float z = vec[3] * vec[3];  // src: GUESS (medium)
    float w = vec[4] * vec[4];  // src: GUESS (medium)
    float m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(x + z), _mm_set_ss(y + w)));  // src: GUESS (medium)
    return crt_sqrtf(m);
}
