// name: hkbRotateCharacterModifierUtils::modifyInternal  // src: LE_MAP (?modifyInternal@hkbRotateCharacterModifierUtils@@SAXAAVhkbRotateCharacterModifier@@ABVhkQsTransform@@ABVhkVector4@@AAV3@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Turns a character by the angle that the modifier has gathered, and sets that angle back to 0. The turn is put in at the place
// where the character stood before the step, so the way it moved during the step turns with it.
#include "havok_simd.h"
#include "types/hkbRotateCharacterModifier.h"

using namespace hksimd;

struct Transform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};

extern "C" void hkQuaternion_setAxisAngle(float* rotation, const __m128* axis, float angle);  // 140aa46d0: the rotation about an axis

static __forceinline bool IsZero3(__m128 v) {
    constexpr int kXyz = 7;
    const __m128 size = _mm_andnot_ps(_mm_set1_ps(-0.0f), _mm_sub_ps(v, _mm_setzero_ps()));
    return (_mm_movemask_ps(_mm_cmple_ps(size, _mm_set1_ps(0.001f))) & kXyz) == kXyz;
}

static __forceinline __m128 Reciprocal3(__m128 v) {
    const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    return _mm_and_ps(FastReciprocal(WithW(v, _mm_set1_ps(1.0f))), xyz);
}

static __forceinline __m128 Normalized(__m128 q) {
    __m128 pairs = _mm_mul_ps(q, q);
    pairs = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(1, 0, 3, 2)), pairs);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(X(sum))));
}

// `to` as seen from `from`
static __forceinline Transform Relative(const Transform& from, const Transform& to) {
    const __m128 inverse = Conjugate(from.rotation);
    Transform result;
    result.translation = _mm_add_ps(RotateBy(inverse, to.translation), Negate(RotateByInverse(from.rotation, from.translation)));
    result.rotation = MultiplyQuaternions(inverse, to.rotation);
    result.scale = _mm_mul_ps(Reciprocal3(from.scale), to.scale);
    return result;
}

extern "C" void sub_140b29250(hkbRotateCharacterModifier* modifier, const Transform* before, const __m128* up, Transform* worldFromModel) {
    const Transform start = *before;
    const Transform step = Relative(start, *worldFromModel);
    const __m128* axis = IsZero3(Vec(modifier->axisOfRotation)) ? up : &Vec(modifier->axisOfRotation);
    __m128 turn;
    hkQuaternion_setAxisAngle((float*)&turn, axis, modifier->angle);
    const __m128 rotation = MultiplyQuaternions(start.rotation, turn);
    worldFromModel->translation = _mm_add_ps(start.translation, RotateBy(rotation, step.translation));
    worldFromModel->scale = _mm_mul_ps(start.scale, step.scale);
    worldFromModel->rotation = Normalized(MultiplyQuaternions(rotation, step.rotation));
    modifier->angle = 0.0f;
}
