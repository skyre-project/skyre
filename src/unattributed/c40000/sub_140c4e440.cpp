// name: LerpVec4InRange  // src: GUESS (confidence: low) (computes normalized t from x within a range, then blends two __m128 values by t)
// sub_140c4e440: linear interpolation of two __m128 values by where x lies in [range[0], range[1]]:
// t = (x - r0) / ((r1 - x) + (x - r0)); *out = (1 - t) * v[0] + v[1] * t. Returns out.
#include <xmmintrin.h>
#include "global_names.h"  // global names
struct Opaque_140c4e440_unusedArg;

extern "C" char DAT_14183dd50[];  // {1,1,1,1}

extern "C" __m128* sub_140c4e440(float x /* src: GUESS (medium) */, Opaque_140c4e440_unusedArg* /*unused*/, const float* range /* src: GUESS (medium) */, const __m128* v /* src: GUESS (medium) */, __m128* out /* src: GUESS (medium) */) {
    __m128 lo = _mm_set1_ps(x - range[0]);  // src: GUESS (medium) distance from range start
    __m128 hi = _mm_set1_ps(range[1] - x);  // src: GUESS (medium) distance to range end
    __m128 t = _mm_div_ps(lo, _mm_add_ps(hi, lo));  // src: GUESS (high) normalised position in [0,1]
    __m128 one = *(const __m128*)kVec4_1_copy2;  // src: GUESS (high) constant {1,1,1,1}
    *out = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t), v[0]), _mm_mul_ps(v[1], t));
    return out;
}
