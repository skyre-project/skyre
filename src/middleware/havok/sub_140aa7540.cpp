// name: hkVector4::isNormalized3  // src: LE_MAP (?isNormalized3@hkVector4@@QBE?AVhkBool@@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// True if x, y and z are finite and the length of (x, y, z) is 1 within the tolerance.
#include <math.h>

namespace {
struct hkBool {
    char value;
};
struct Vector4 {
    float x, y, z, w;
};
}  // namespace

extern "C" hkBool* hkVector4_isOk3(const Vector4* vector, hkBool* result);  // 140aa74e0: isOk3

extern "C" hkBool* sub_140aa7540(const Vector4* self, hkBool* result, float tolerance) {
    hkBool isOk;
    if (!hkVector4_isOk3(self, &isOk)->value) {
        result->value = false;
        return result;
    }
    const float lengthSquared = (self->y * self->y + self->x * self->x) + self->z * self->z;
    result->value = tolerance > fabsf(lengthSquared - 1.0f);
    return result;
}
