// name: hkbAttachmentManager::updateSetWorldFromModel  // src: FO4_PDB (?updateSetWorldFromModel@hkbAttachmentManager@@AEAAXMPEAUhkbAttachmentInstance@@AEAUhkbSceneCharacters@@_N@Z; the caller 140afc330 runs it for ATTACHMENT_TYPE_SET_WORLD_FROM_MODEL)
// sub_140afc710: moves two characters so that the attacher's handle and the attachee's meet. The meeting place is between
// the two handles (moveAttacherFraction of the way from the attacher's to the attachee's while blending in, else the
// attacher's), and each character's worldFromModel goes `gain` of the way to where it puts its handle there: during the
// blend-in time step / time left, afterwards the setup's gain. In a fix-up pass (after the blend-in only) the gain is the
// fix-up gain, and when that is below 1 the attachee is first pulled to within the setup's maximum distance and angle of
// the attacher.
#include "havok_attachment.h"
#include "havok_qs_transform.h"
#include "havok_scene_characters.h"
#include "havok_simd.h"
#include <math.h>

extern "C" void hkbHandle_getWorldFromHandleTransform(const hkbHandle* handle, clib::hkTransformf* worldFromHandle, const clib::hkQsTransformf* worldFromModel,
                                                      const clib::hkQsTransformf* pose, int numBones);  // hkbHandle::getWorldFromHandleTransform
extern "C" void hkbHandle_getExtrapolatedWorldFromHandle(const hkbHandle* handle, clib::hkTransformf* worldFromHandle, float timestep);  // 140b1e810: the same, of a body moved on by the time step
extern "C" void hkQsTransform_setFromTransform(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa82a0: the hkQsTransform of an hkTransform
extern "C" void hkQuaternion_setMul_a2410(__m128* result, const __m128* a, const __m128* b);  // 140aa2410: hkQuaternion::setMul: a * b
extern "C" void hkVector4_normalize4(__m128* quaternion);  // 140aa2390: hkQuaternion::normalize
extern "C" void hkQuaternion_setAxisAngle(__m128* result, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {
using namespace hksimd;
using havok::QsValue;

constexpr float kDegreesToRadians = 0.0174532924f;
constexpr float kEpsilon = 1.1920929e-07f;  // FLT_EPSILON

// (x + z) + (y + w), the way retail adds the four lanes of a quaternion.
__forceinline float Sum4(__m128 p) {
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(p, p, _MM_SHUFFLE(1, 0, 3, 2)), p);
    return X(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// hkQsTransform::setInterpolate4 from a (weight 0) toward b (weight 1); the rotation along the shorter arc,
// renormalised inline (kCallNormalize false) or by hkQuaternion::normalize.
template <bool kCallNormalize>
__forceinline QsValue Interpolate(const QsValue& a, const QsValue& b, __m128 weight) {
    QsValue out;
    const __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), weight);
    out.scale = _mm_add_ps(_mm_mul_ps(rest, a.scale), _mm_mul_ps(b.scale, weight));
    out.translation = _mm_add_ps(_mm_mul_ps(rest, a.translation), _mm_mul_ps(b.translation, weight));
    const float cosine = Sum4(_mm_mul_ps(b.rotation, a.rotation));
    const __m128 toward = cosine >= 0.0f ? weight : Splat<0>(_mm_sub_ps(_mm_setzero_ps(), weight));
    __m128 q = _mm_add_ps(_mm_mul_ps(toward, b.rotation), _mm_mul_ps(Splat<0>(rest), a.rotation));
    if (kCallNormalize) {
        hkVector4_normalize4(&q);
        out.rotation = q;
    } else {
        out.rotation = _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(Sum4(_mm_mul_ps(q, q)))));
    }
    return out;
}

// a * b with the product of the rotations by hkQuaternion::setMul.
__forceinline QsValue MultiplyByCall(const QsValue& a, const QsValue& b) {
    QsValue out;
    out.translation = _mm_add_ps(RotateBy(a.rotation, b.translation), a.translation);
    hkQuaternion_setMul_a2410(&out.rotation, &a.rotation, &b.rotation);
    out.scale = _mm_mul_ps(b.scale, a.scale);
    return out;
}

// hkQuaternion::setMulInverse: a * inverse(b), the w lane the four-lane dot product.
__forceinline __m128 MultiplyByInverse(__m128 a, __m128 b) {
    const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(b, a), _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    return WithW(vector, _mm_set1_ps(Sum4(_mm_mul_ps(a, b))));
}

// hkQuaternion::getAngle of a rotation whose axis is not too short, else 0.
__forceinline float AngleOf(__m128 q) {
    if (!(Sqrt(Dot3(q, q)) > kEpsilon)) return 0.0f;
    const float cosine = fabsf(W(q));
    if (fabsf(cosine) >= 1.0f) return (cosine > 0.0f ? 0.0f : 3.14159274f) * 2.0f;
    return acosf_a98fa(cosine) * 2.0f;
}

clib::hkQsTransformf* WorldFromModel(const havok::SceneCharacter* character) { return character->output->tracks->WorldFromModel(); }

// The character's worldFromModel `gain` of the way to `goal`.
__forceinline void MoveToward(const havok::SceneCharacter* character, const QsValue& goal, __m128 gain) {
    const QsValue moved = Interpolate<true>(havok::Load(*WorldFromModel(character)), goal, gain);
    clib::hkQsTransformf& worldFromModel = *WorldFromModel(character);
    Vec(worldFromModel.rotation) = moved.rotation;
    Vec(worldFromModel.scale) = moved.scale;
    Vec(worldFromModel.translation) = moved.translation;
}

}  // namespace

extern "C" void sub_140afc710(const hkbAttachmentManager* self /* src: FO4_PDB (this) */, float timestep /* src: FO4_PDB (float) */,
                              havok::AttachmentInstance* attachment /* src: FO4_PDB (hkbAttachmentInstance*) */,
                              const hkbSceneCharacters* characters /* src: FO4_PDB (hkbSceneCharacters&) */, bool fixUp /* src: FO4_PDB (bool) */) {
    (void)self;
    const hkbHandle& attacher = attachment->attacher;
    const hkbHandle& attachee = attachment->attachee;
    if (!attacher.character || !attachee.character) return;

    const havok::SceneCharacter* attacherCharacter = havok::LookupPointer<havok::SceneCharacter>(&characters->characters, attacher.character);
    const havok::SceneCharacter* attacheeCharacter = havok::LookupPointer<havok::SceneCharacter>(&characters->characters, attachee.character);

    clib::hkTransformf worldFromAttacher, worldFromAttachee;
    const float extrapolation = attachment->setup->extrapolationTimeStep;
    if (!fixUp && attacher.rigidBody && extrapolation > 0.0f) {
        hkbHandle_getExtrapolatedWorldFromHandle(&attacher, &worldFromAttacher, extrapolation);
    } else {
        havok::Tracks* tracks = attacherCharacter->output->tracks;
        hkbHandle_getWorldFromHandleTransform(&attacher, &worldFromAttacher, tracks->WorldFromModel(), tracks->Pose(), tracks->NumPoseTransforms());
    }
    {
        havok::Tracks* tracks = attacheeCharacter->output->tracks;
        hkbHandle_getWorldFromHandleTransform(&attachee, &worldFromAttachee, tracks->WorldFromModel(), tracks->Pose(), tracks->NumPoseTransforms());
    }
    clib::hkQsTransformf attacherHandle, attacheeHandle;
    hkQsTransform_setFromTransform(&attacherHandle, &worldFromAttacher);
    hkQsTransform_setFromTransform(&attacheeHandle, &worldFromAttachee);
    const QsValue a = havok::Load(attacherHandle);
    QsValue b = havok::Load(attacheeHandle);

    const hkbAttachmentSetup* setup = attachment->setup;
    const float remaining = setup->blendInTime - attachment->timeAttached;
    float fraction;
    float gain;
    if (remaining > 0.0f) {
        fraction = setup->moveAttacherFraction;
        const float part = timestep / remaining;
        gain = part < 1.0f ? part : 1.0f;
    } else {
        fraction = 0.0f;
        gain = fixUp ? setup->fixUpGain : setup->gain;
    }

    if (fixUp) {
        if (remaining > 0.0f) return;
        if (!(gain >= 1.0f)) {
            // Pull the attachee to within the maximum distance and angle; its model keeps where it holds its handle.
            const QsValue worldFromModel = havok::Load(*WorldFromModel(attacheeCharacter));
            const QsValue modelFromHandle = havok::Multiply(havok::Inverse(worldFromModel), b);

            __m128 turn = MultiplyByInverse(a.rotation, b.rotation);
            const float maxAngle = setup->maxAngularDistance * kDegreesToRadians;
            const float angle = AngleOf(turn);
            if (angle > maxAngle) {
                __m128 axis = _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(turn, turn))), turn);
                if (_mm_movemask_ps(_mm_cmplt_ps(turn, _mm_setzero_ps())) & 8) axis = Negate(axis);
                hkQuaternion_setAxisAngle(&turn, &axis, angle - maxAngle);
            } else {
                turn = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
            }

            const __m128 apart = _mm_sub_ps(a.translation, b.translation);
            const float maxDistance = setup->maxLinearDistance;
            const float distance = Sqrt(Dot3(apart, apart));
            __m128 pull;
            if (distance > maxDistance)
                pull = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(apart, apart))), apart), _mm_set1_ps(distance - maxDistance));
            else
                pull = _mm_setzero_ps();
            b.translation = _mm_add_ps(b.translation, pull);
            b.rotation = MultiplyQuaternions(b.rotation, turn);

            const QsValue fixed = havok::Multiply(b, havok::Inverse(modelFromHandle));
            clib::hkQsTransformf& out = *WorldFromModel(attacheeCharacter);
            Vec(out.scale) = fixed.scale;
            Vec(out.translation) = fixed.translation;
            Vec(out.rotation) = fixed.rotation;
        }
    }

    // Where the handles meet, and where each model goes to put its handle there.
    const QsValue meet = Interpolate<false>(a, b, _mm_set1_ps(fraction));
    const QsValue attacherModelFromHandle = MultiplyByCall(havok::Inverse(havok::Load(*WorldFromModel(attacherCharacter))), a);
    const QsValue attacheeModelFromHandle = MultiplyByCall(havok::Inverse(havok::Load(*WorldFromModel(attacheeCharacter))), b);
    const QsValue attacherGoal = MultiplyByCall(meet, havok::Inverse(attacherModelFromHandle));
    const QsValue attacheeGoal = MultiplyByCall(meet, havok::Inverse(attacheeModelFromHandle));

    const __m128 g = _mm_set1_ps(gain);
    MoveToward(attacheeCharacter, attacheeGoal, g);
    MoveToward(attacherCharacter, attacherGoal, g);
}
