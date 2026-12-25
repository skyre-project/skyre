// name: hkbHandIkDriver::orientHand  // src: LE_MAP (?orientHand@hkbHandIkDriver@@AAEXHMABVhkVector4@@ABVhkQsTransform@@ABVhkbHandIkDriverInfo@@AAVhkaPose@@@Z: the same 6 arguments; the transform is not used here)
// sub_140afb6b0: Turns the hand's wrist so that the back of the hand (the hand's backHandNormalLS, carried along with the
// wrist's rotation in the model) faces the target normal, by the given fraction of the angle between them: the turn
// is about their cross product, none when they already agree or the cross product is too short. The wrist's new
// rotation (normalized) goes back into the pose, moving the bones below it.
#include <float.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "havok_b_pose.h"
#include "havok_simd.h"
#include "types/hkbHandIkDriver.h"
#include "types/hkbHandIkDriverInfo.h"
#include "types/hkbHandIkDriverInfoHand.h"
#include "global_names.h"  // global names

using namespace hksimd;

extern "C" char DAT_1419ba510[];  // the identity quaternion (0, 0, 0, 1)
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle
extern "C" clib::hkQsTransformf* hkaPose_accessBoneModelSpace(havok::Pose* pose, int bone, int propagate);  // 140a9fc60: hkaPose::accessBoneModelSpace

namespace {
constexpr float kPi = 3.14159274f;
constexpr float kMinAxisLength = 1e-4f;
constexpr int kPropagate = 1;

// hkMath::acos: the ends clamped.
__forceinline float SafeAcos(float x) {
    if (fabsf(x) < 1.0f) return acosf_a98fa(x);
    return x > 0.0f ? 0.0f : kPi;
}
// q / |q| over all four lanes, the length from the processor's estimate (0 stays 0).
__forceinline __m128 Normalized4(__m128 q) {
    const __m128 squares = _mm_mul_ps(q, q);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 0, 3, 2)), squares);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(_mm_cvtss_f32(sum))));
}
}  // namespace

extern "C" void sub_140afb6b0(hkbHandIkDriver* self /* src: LE_MAP */, int handIndex /* src: GUESS (high) */, float fraction /* src: GUESS (medium) */,
                              const __m128* targetNormal /* src: GUESS (medium) */, const void* worldFromModel /* src: LE_MAP (unused) */,
                              const hkbHandIkDriverInfo* info /* src: LE_MAP */, havok::Pose* pose /* src: LE_MAP */) {
    const hkbHandIkDriverInfoHand& hand = info->hands.items[handIndex];
    const int wrist = hand.wristIndex;
    const __m128 wristRotation = Vec(havok::BoneModelSpace(pose, wrist)->rotation);
    const __m128 target = *targetNormal;
    __m128 turn = *(const __m128*)kVec4_0_0_0_1_copy2;

    const __m128 backOfHand = RotateBy(wristRotation, Vec(hand.backHandNormalLS));
    const float cosine = Dot3(backOfHand, target);
    if (!(cosine - 1.0f >= -FLT_EPSILON)) {
        float angle = SafeAcos(cosine);
        __m128 axis = Cross(backOfHand, target);
        const float lengthSquared = Dot3(axis, axis);
        if (Sqrt(lengthSquared) > kMinAxisLength) {
            angle *= fraction;
            axis = _mm_mul_ps(axis, _mm_set1_ps(FastReciprocalSqrt(lengthSquared)));
            hkQuaternion_setAxisAngle(&turn, &axis, angle);
        }
    }
    const __m128 rotation = Normalized4(MultiplyQuaternions(turn, wristRotation));
    Vec(hkaPose_accessBoneModelSpace(pose, wrist, kPropagate)->rotation) = rotation;
}
