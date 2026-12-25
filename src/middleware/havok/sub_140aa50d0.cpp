// name: hkQuaternion::isOk  // src: GUESS (confidence: high) (the check of hkVector4 for finite numbers, then the length must be 1 within 0.001)
// True if all four numbers are finite and the quaternion has the length 1.
#include <math.h>

namespace {
struct hkBool {
    char value;
};
struct Quaternion {
    float x, y, z, w;
};
constexpr float kTolerance = 0.001f;
}  // namespace

extern "C" hkBool* hkVector4_isOk4(const Quaternion* vector, hkBool* result);  // 140aa7510: hkVector4::isOk4

extern "C" hkBool* sub_140aa50d0(const Quaternion* self, hkBool* result) {
    hkVector4_isOk4(self, result);
    const float lengthSquared = (self->w * self->w + self->y * self->y) + (self->z * self->z + self->x * self->x);
    result->value = result->value && !(fabsf(lengthSquared - 1.0f) >= kTolerance);
    return result;
}
