// name: FastATan2Approx  // src: GUESS (confidence: medium) (polynomial atan2 approximation over y/x with pi/2 and pi range fixups; called from Euler angle conve)
// sub_140ef2d40: atan2f-style polynomial approximation, atan2(a1, a2) with a1 = y(xmm0), a2 = x(xmm1)
// (constants are retail float data: pi/2, -pi/2, pi, -pi and the 5 polynomial coefficients)
#include <math.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5be30[];  // +pi/2
extern "C" char DAT_14181ab90[];  // -pi/2
extern "C" char DAT_141b5be64[];  // +pi
extern "C" char DAT_1417ed6b0[];  // -pi
extern "C" char DAT_141a48d04[];  // poly coefficients, 5 floats at +0,+4,+8,+0xc,+0x10
extern "C" char DAT_1417ed6c0[];

extern "C" float sub_140ef2d40(float y /* src: GUESS (high) */, float x /* src: GUESS (high) */) {
    float yv = y;  // src: GUESS (low)
    float xv = x;  // src: GUESS (low)
    if (xv == 0.0f && yv == 0.0f)
        return 0.0f;
    float angleBase = 0.0f;  // src: GUESS (medium) pi/2 or -pi/2 offset for |ratio| > 1
    float ratio;  // src: GUESS (medium) min/max of |y|,|x| quotient
    if (fabsf(yv) > fabsf(xv)) {
        ratio = xv / yv;
        if (ratio > 0.0f) {
            angleBase = *(float*)kFloat_1p570796;
        } else {
            if (ratio >= 0.0f) {
                if (yv > 0.0f)
                    return *(float*)kFloat_1p570796;
                return *(float*)kFloat_Neg1p570796;
            }
            angleBase = *(float*)kFloat_Neg1p570796;
        }
    } else {
        ratio = yv / xv;
        if (ratio == 0.0f) {
            if (xv > 0.0f)
                return 0.0f;
            return *(float*)kFloat_3p141593;
        }
    }
    float ratioSq = ratio * ratio;  // src: GUESS (medium) argument squared for polynomial
    const float* coef = (const float*)kFloat_0p0208351;  // src: GUESS (medium) polynomial table
    float result = ((((ratioSq * coef[0] - coef[1]) * ratioSq + coef[2]) * ratioSq - coef[3]) * ratioSq + coef[4]) * ratio;
    if (angleBase != 0.0f)
        result = angleBase - result;
    if (yv < 0.0f) {
        if (xv < 0.0f)
            result = result + *(float*)kFloat_Neg3p141593;
    }
    if (yv > 0.0f && xv < 0.0f)
        result = result + *(float*)kFloat_3p141593;
    return result;
}
