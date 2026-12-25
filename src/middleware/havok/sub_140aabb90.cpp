// name: hkMath_Atan2Approximation  // src: GUESS (confidence: high) (polynomial in the smaller ratio of the two values, angle in -pi..pi)
// atan2(y, x) polynomial approximation (hkMath::atan2Approximation): returns angle in [-pi, pi].
#include <math.h>

extern "C" float sub_140aabb90(float y, float x) {
    float ay = fabsf(y);
    float ax = fabsf(x);
    float r;
    if (ay > ax) {
        float t = ax / (ay + 1.1920929e-07f);
        r = 1.5707964f - ((t - ((t * 0.121079f) * t)) - (((t * 0.093522817f) * t) * t));
    } else {
        float t = ay / (ax + 1.1920929e-07f);
        r = (t - ((t * 0.121079f) * t)) - (((t * 0.093522817f) * t) * t);
    }
    if (x < 0.0f)
        r = 3.1415927f - r;
    if (y < 0.0f)
        r = -r;
    return r;
}
