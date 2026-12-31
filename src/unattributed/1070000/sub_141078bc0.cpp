// name: bhkRagdollController::LimitLookSpeed  // src: GUESS (confidence: medium) (sub_1410779a0 passes the rotation that the look-at solver found)
// Turns a bone from its last rotation towards a new one, no faster than allowed. Returns the angle that it turned.
#include "bhk_look_ik.h"
#include "global_names.h"  // global names

using namespace look;

extern "C" const float DAT_1420d1c98;  // degrees in a second while the look comes to an end
extern "C" void hkQuaternion_setAxisAngle(__m128* rotation, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle

namespace {
// The turn that leads from one rotation to another.
__forceinline __m128 TurnBetween(__m128 from, __m128 to) {
    using namespace hksimd;
    const __m128 xyz = _mm_add_ps(_mm_sub_ps(Cross(from, to), _mm_mul_ps(Splat<3>(to), from)), _mm_mul_ps(Splat<3>(from), to));
    const __m128 products = _mm_mul_ps(from, to);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    return WithW(xyz, _mm_set1_ps(_mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs))));
}
}

extern "C" float sub_141078bc0(Controller* self, int index, const __m128* wanted, float seconds) {
    using namespace hksimd;
    Joint& joint = self->lookJoints[index];
    if (IsSame(*wanted, Vec(joint.lastRotation)) && !(self->isHeadReturning && index == kHead))
        return 0.0f;
    __m128 turn = TurnBetween(Vec(joint.lastRotation), *wanted);
    const float cosine = Absolute(W(turn));
    float angle = cosine >= 1.0f ? 0.0f : acosf_a98fa(cosine);
    angle += angle;
    if (seconds > 0.0f) {
        const float speed = self->isLookEnding ? fAngleMaxEase_LookIK : self->lookDegreesPerSecond;
        if (speed * kRadians < Absolute(angle / seconds)) {
            angle = angle / Absolute(angle) * (speed * seconds) * kRadians;
            __m128 axis = Normalized3(turn);
            if (_mm_movemask_ps(_mm_cmplt_ps(turn, _mm_setzero_ps())) & 8)
                axis = Negate(axis);
            axis = Normalized3(axis);
            hkQuaternion_setAxisAngle(&turn, &axis, angle);
        }
    }
    const __m128 rotation = bhkconvert::Normalized4(MultiplyQuaternions(turn, Vec(joint.lastRotation)));
    Vec(hkaPose_accessBoneLocalSpace(joint.pose, joint.bone)->rotation) = rotation;
    Vec(joint.lastRotation) = rotation;
    return angle;
}
