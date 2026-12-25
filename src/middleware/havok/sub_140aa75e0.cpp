// name: hkVector4::isNormalized4  // src: GUESS (confidence: high) (the counterpart of hkVector4::isNormalized3 for all four numbers)
// True if all four numbers are finite and the length of the vector is 1 within the tolerance.
#include <math.h>

namespace {
struct hkBool {
    char value;
};
struct Vector4 {
    float x, y, z, w;
};
}  // namespace

extern "C" hkBool* hkVector4_isOk4(const Vector4* vector, hkBool* result);  // 140aa7510: isOk4

extern "C" hkBool* sub_140aa75e0(const Vector4* self, hkBool* result, float tolerance) {
    hkBool isOk;
    if (!hkVector4_isOk4(self, &isOk)->value) {
        result->value = false;
        return result;
    }
    const float lengthSquared = (self->w * self->w + self->y * self->y) + (self->z * self->z + self->x * self->x);
    result->value = tolerance > fabsf(lengthSquared - 1.0f);
    return result;
}
