// name: SafeArcSin  // src: GUESS (confidence: medium) (returns ±pi/2 when |x|>=1, otherwise delegates to a single asin implementation)
// sub_140b21ce0: clamped asinf (returns +-pi/2 for |x| >= 1.0f)
#include <math.h>

extern "C" float asinf_a9900(float x);  // 1415a9900

extern "C" float sub_140b21ce0(float x) {
    if (fabsf(x) >= 1.0f)
        return (x > 0.0f) ? 1.5707964f : -1.5707964f;
    return asinf_a9900(x);
}
