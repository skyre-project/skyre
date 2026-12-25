// name: Math_NormalizedExponentialCurve  // src: GUESS (confidence: medium) (computes 3^t*rate-1/3^rate-1, a normalised exponential easing; exact engine name unknown)
// sub_141532850: exponential scaling curve using base 3.0f.
#include <math.h>

extern "C" float sub_141532850(float t /* src: GUESS (low) */, float rate /* src: GUESS (low) */) {
    float num = powf(3.0f, t * rate) - 1.0f;  // src: GUESS (medium) normalised numerator
    float den = powf(3.0f, rate) - 1.0f;  // src: GUESS (medium) normalisation term
    return num / den;
}
