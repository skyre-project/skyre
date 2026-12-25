// name: UnitCross  // src: GUESS (confidence: medium) (computes 3D cross product, normalizes it, zeros output when length is near zero)
// sub_14056f9e0 -- out = normalize(a x b) (0 if the cross product length <= 1e-6); returns out.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float* sub_14056f9e0(float* lhs /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */) {
    float crossX = lhs[1] * rhs[2] - lhs[2] * rhs[1];  // src: GUESS (medium)
    float crossZ = lhs[0] * rhs[1] - rhs[0] * lhs[1];  // src: GUESS (medium)
    float crossY = rhs[0] * lhs[2] - lhs[0] * rhs[2];  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(crossY * crossY + crossX * crossX + crossZ * crossZ)));  // src: GUESS (medium)
    // Degenerate (near-parallel) inputs yield a zero vector instead of dividing by ~0.
    if (len <= kFloat_1em6_copy2) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
    } else {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium)
        out[0] = crossX * inv;
        out[1] = crossY * inv;
        out[2] = crossZ * inv;
    }
    return out;
}
