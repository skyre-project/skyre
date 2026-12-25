// name: UnpackQuaternion32  // src: GUESS (confidence: medium) (32 bits: 10 for w, 18 for the direction of the axis, four signs)
// Unpacks a rotation from 32 bits: w and the direction of x, y and z in the positive octant as a spiral index, and a sign for each number.
#include "types/_hk.h"
#include "havok_simd.h"
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" const float DAT_141a162cc;  // 0.00097751711, about 1 / 1023
extern "C" const float DAT_141a162d0;  // 0.0019569471, 1 / 511

extern "C" void sub_140c53610(const unsigned int* packed, clib::hkQuaternionf* result) {
    constexpr float kPi = 3.1415927f;
    const unsigned int bits = *packed;
    const int direction = bits & 0x3FFFF;

    const float rootOfRest = (float)(int)(bits >> 18 & 0x3FF) * DAT_141a162cc;
    const float w = 1.0f - rootOfRest * rootOfRest;

    // Circle r of the spiral has 2 r + 1 directions and begins at index r * r.
    const int circle = (int)hksimd::Sqrt((float)direction);
    const float circleSize = (float)circle * 2.0f;
    const float theta = (float)circle * DAT_141a162d0 * 0.5f * kPi;
    const float phi = circleSize != 0.0f ? (float)(direction - circle * circle) / circleSize * 0.5f * kPi : 0.0f;

    const float axisLength = hksimd::Sqrt(1.0f - w * w);
    const float sinTheta = crt_sinf(theta);
    const float x = crt_cosf(phi) * sinTheta * axisLength;
    result->x = x;
    const float y = crt_sinf(phi) * sinTheta * axisLength;
    result->y = y;
    const float z = crt_cosf(theta) * axisLength;
    result->w = w;
    result->z = z;

    if (*packed & 1u << 28) result->x = -x;
    if (*packed & 1u << 29) result->y = -y;
    if (*packed & 1u << 30) result->z = -z;
    if (*packed & 1u << 31) result->w = -w;
}
