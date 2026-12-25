// name: NiQuaternion::operator-  // src: GUESS (confidence: high) (subtracts four floats)
// sub_140ef8af0: SIMD 4-float subtraction (*out = *a - *b), returns out (rdx)
#include <intrin.h>

extern "C" __m128* sub_140ef8af0(const float* a, __m128* out, const float* b) {
    __m128 vb = _mm_loadu_ps(b);
    _mm_storeu_ps((float*)out, _mm_sub_ps(_mm_loadu_ps(a), vb));
    return out;
}
