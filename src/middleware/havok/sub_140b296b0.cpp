// name: hkbTransformVectorModifier::computeOutput  // src: GUESS (confidence: medium) (the modifier's activate calls it, and it turns vectorIn into vectorOut by the modifier's own fields)
// Computes the modifier's output vector: the input turned and, unless only the rotation counts, moved; or the inverse of that.
#include "havok_simd.h"
#include "types/hkbTransformVectorModifier.h"

using namespace hksimd;

extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7430: and the inverse

extern "C" void sub_140b296b0(hkbTransformVectorModifier* self) {
    const __m128* input = &Vec(self->vectorIn);
    __m128* output = &Vec(self->vectorOut);
    if (self->rotateOnly) {
        const __m128 rotation = Vec(self->rotation);
        *output = self->inverse ? RotateByInverse(rotation, *input) : RotateBy(rotation, *input);
        return;
    }
    clib::hkQsTransformf transform;
    Vec(transform.translation) = Vec(self->translation);
    Vec(transform.rotation) = Vec(self->rotation);
    Vec(transform.scale) = _mm_set_ps(0.0f, 1.0f, 1.0f, 1.0f);
    if (self->inverse)
        hkQuaternion_RotatePointAboutAxis(output, &transform, input);
    else
        hkVector4_setTransformedPos_a7390(output, &transform, input);
}
