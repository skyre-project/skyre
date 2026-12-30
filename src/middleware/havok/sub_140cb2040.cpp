// name: hkaNURBS::ControlPoint::operator/  // src: GUESS (confidence: medium) (sub_140cb1f50, the division in place, on a copy)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

extern "C" __m128* hkaNURBS_ControlPoint_operator_b1f50(__m128* p, double a);  // 140cb1f50

extern "C" __m128* sub_140cb2040(__m128* vector /* src: GUESS (medium) */, __m128* quotientOut /* src: GUESS (high) */, double divisor /* src: GUESS (medium) */) {
    __m128 pointCopy = *vector;
    __m128 quotient = *hkaNURBS_ControlPoint_operator_b1f50(&pointCopy, divisor);
    *quotientOut = quotient;
    return quotientOut;
}
