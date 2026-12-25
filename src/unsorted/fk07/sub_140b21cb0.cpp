// name: SafeACos  // src: GUESS (confidence: medium) (wraps acosf, clamps out-of-domain inputs to 0 or pi, no class state)
// Clamped acosf: returns acosf(x) for |x| < 1.0f, else 0.0f for x > 0.0f or pi otherwise.
#include <math.h>

extern "C" float sub_140b21cb0(float x) {
    if (fabsf(x) < 1.0f)
        return acosf(x);
    if (x > 0.0f)
        return 0.0f;
    return 3.1415927f;
}
