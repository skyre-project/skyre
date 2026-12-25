// name: hkaNURBS::ControlPoint::operator/=  // src: GUESS (confidence: medium) (operator/, sub_140cb2040, calls it on a copy)
// Divides a control point by a number, with the processor's estimate made better once.
#include <intrin.h>

extern "C" __m128* sub_140cb1f50(__m128* self, float divisor) {
    const __m128 divisors = _mm_set1_ps(divisor);
    const __m128 estimate = _mm_rcp_ps(divisors);
    const __m128 reciprocal = _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, estimate), divisors));
    _mm_storeu_ps((float*)self, _mm_mul_ps(reciprocal, _mm_loadu_ps((const float*)self)));
    return self;
}
