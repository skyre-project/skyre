// name: hkQsTransform_SetMulArray  // src: GUESS (confidence: medium) (multiplies every transform of an array from the left with the same one)
// Appends local transforms to a common parent: results[i] = parent * locals[i].
#include "havok_simd.h"

using namespace hksimd;

extern "C" void sub_140bf1440(int count, const clib::hkQsTransformf* parent, const clib::hkQsTransformf* locals,
                              clib::hkQsTransformf* results) {
    for (int i = 0; i < count; ++i) {
        const clib::hkQsTransformf& local = locals[i];
        clib::hkQsTransformf& result = results[i];
        Vec(result.translation) = _mm_add_ps(RotateBy(Vec(parent->rotation), Vec(local.translation)), Vec(parent->translation));
        Vec(result.rotation) = MultiplyQuaternions(Vec(parent->rotation), Vec(local.rotation));
        Vec(result.scale) = _mm_mul_ps(Vec(local.scale), Vec(parent->scale));
    }
}
