// name: hkVector4::setTransformedPos_140aa7390  // src: GUESS (confidence: medium) (translation + rotation * (scale * v), with the quaternion's formula)
// Transforms a point: first the scale, then the rotation, then the translation.
#include "havok_simd.h"

namespace {
struct QsTransform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10  a quaternion
    __m128 scale;                       // 20
};
static_assert(sizeof(QsTransform) == 0x30, "hkQsTransform layout");
}  // namespace

extern "C" void sub_140aa7390(__m128* result, const QsTransform* transform, const __m128* point) {
    // The translation is read after the first result has been stored, in case they are in the same place.
    *result = hksimd::RotateBy(transform->rotation, _mm_mul_ps(*point, transform->scale));
    *result = _mm_add_ps(transform->translation, *result);
}
