// name: AngleBetweenHeadings  // src: GUESS (confidence: high) (the difference of two atan2 brought into -pi..pi)
// The angle from one direction to another, seen from above; -pi to pi.
#include "types/_hk.h"

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: hkMath::atan2fApproximation

extern "C" float sub_140bbe920(const clib::hkVector4f* from, const clib::hkVector4f* to) {
    constexpr float kPi = 3.1415927f;
    const float heading = hkMath_Atan2Approximation(to->x, to->y);
    float angle = heading - hkMath_Atan2Approximation(from->x, from->y);
    if (!(angle >= -kPi)) angle += 2 * kPi;
    if (angle > kPi) angle -= 2 * kPi;
    return angle;
}
