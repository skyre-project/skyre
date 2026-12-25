// name: RemoveTurnAroundAxis  // src: GUESS (confidence: medium) (hkaPoseMatchingUtility calls it with its rotation axis)
// Takes the turn around an axis out of a rotation: two poses that differ only by it get the same result. Where the rotation sends a
// direction across the axis decides how much turn there is.
#include "havok_longest_axis.h"

extern "C" void hkQuaternion_set(__m128* quaternion, const __m128* columns);  // 140aa4730: hkQuaternion::set(hkRotation)

extern "C" void sub_140bf5a40(const __m128* axis, __m128* orientation) {
    using namespace hksimd;
    const __m128 up = *axis;
    clib::hkVector4f across = {0.0f, 0.0f, 0.0f, 0.0f};
    (&across.x)[(havok::LongestAxis(up) + 1) % 3] = 1.0f;

    const __m128 side = Cross(RotateBy(*orientation, Vec(across)), up);
    const __m128 sideways = _mm_mul_ps(side, _mm_set1_ps(FastReciprocalSqrt(Dot3(side, side))));
    const __m128 columns[3] = {Cross(up, sideways), up, sideways};
    __m128 turn;
    hkQuaternion_set(&turn, columns);
    *orientation = MultiplyQuaternions(Conjugate(turn), *orientation);
}
