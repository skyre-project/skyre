// name: hkaNURBS::ControlPoint::operator*=  // src: GUESS (confidence: medium) (operator*, sub_140cb2000, calls it on a copy)
// Multiplies a control point by a number.
#include <intrin.h>

extern "C" __m128* sub_140cb1f30(__m128* self, float factor) {
    _mm_storeu_ps((float*)self, _mm_mul_ps(_mm_loadu_ps((const float*)self), _mm_set1_ps(factor)));
    return self;
}
