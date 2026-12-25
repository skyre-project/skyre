// name: transformPoseByInverse  // src: GUESS (confidence: low) (computes inverse(parent) * pose[i] for every bone; callers are Havok Animation)
// Expresses transforms relative to a parent: multiplies each with the parent's inverse from the left.
#include "havok_simd.h"

using namespace hksimd;

using Pose = clib::hkQsTransformf;

extern "C" void sub_140bf1590(int count, const Pose* parent, const Pose* in, Pose* out) {
    const __m128 kOne = _mm_set1_ps(1.0f);
    const __m128 kXyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    for (int i = 0; i < count; ++i) {
        __m128 rotation = Conjugate(Vec(parent->rotation));
        __m128 scale = _mm_and_ps(FastReciprocal(WithW(Vec(parent->scale), kOne)), kXyz);
        __m128 translation = Negate(RotateByInverse(Vec(parent->rotation), Vec(parent->translation)));
        Vec(out[i].translation) = _mm_add_ps(RotateBy(rotation, Vec(in[i].translation)), translation);
        Vec(out[i].rotation) = MultiplyQuaternions(rotation, Vec(in[i].rotation));
        Vec(out[i].scale) = _mm_mul_ps(Vec(in[i].scale), scale);
    }
}
