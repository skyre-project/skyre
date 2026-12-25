// name: hkTransform::setInverse  // src: GUESS (confidence: high) (the transposed rotation and the negative translation turned by it)
// The inverse of a rotation and translation.
#include "havok_simd.h"

namespace {
struct Transform {  // hkTransform
    __m128 columns[3];                  // 00
    __m128 translation;                 // 30
};
static_assert(sizeof(Transform) == 0x40, "hkTransform layout");
}  // namespace

extern "C" void sub_140aa4330(Transform* self, const Transform* transform) {
    const __m128 x = transform->columns[0];
    const __m128 y = transform->columns[1];
    const __m128 z = transform->columns[2];
    const __m128 xyLow = _mm_unpacklo_ps(x, y);
    const __m128 xyHigh = _mm_unpackhi_ps(x, y);
    self->columns[0] = _mm_movelh_ps(xyLow, z);
    self->columns[1] = _mm_shuffle_ps(_mm_movehl_ps(self->columns[0], xyLow), z, _MM_SHUFFLE(3, 1, 1, 0));
    self->columns[2] = _mm_shuffle_ps(xyHigh, z, _MM_SHUFFLE(3, 2, 1, 0));
    self->translation = hksimd::Rotate(self->columns, hksimd::Negate(transform->translation));
}
