// name: hkbFootIkModifier::alignWithGround  // src: GUESS (confidence: medium) (only caller hkbFootIkModifier::modify sub_140b0b670; turns each leg's bone at +0x90 by the rotation from the model up axis to the ground normal)
// Leans the legs of a character with the slope it stands on: turns every hip bone from the character's up direction towards
// the normal of the ground, as far as the gain says.
#include <float.h>
#include <math.h>
#include "havok_simd.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "types/hkbFootIkModifier.h"
#include "types/hkbFootIkModifierLeg.h"

using namespace hksimd;

struct BoneTransform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};

struct Tracks {  // hkbGeneratorOutput::Tracks
    char unk00[0x14];
    short worldFromModel;  // 14  where this track begins

    __forceinline const BoneTransform& WorldFromModel() const { return *(const BoneTransform*)((const char*)this + worldFromModel); }
};
struct GeneratorOutput {  // hkbGeneratorOutput
    Tracks* tracks;  // 00
};

struct Pose {  // hkaPose
    void* unk00[3];
    BoneTransform* modelPose;  // 18
    void* unk20;
    unsigned int* boneFlags;  // 28
};
enum BoneFlags { kModelTransformIsOld = 2 };

extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" unsigned int hkQuaternionf_setShortestRotation(__m128* result, const __m128* from, const __m128* to);  // 1403fa250: the shortest rotation between two directions
extern "C" BoneTransform* hkaPose_accessBoneLocalSpace(Pose* pose, int bone);  // 140a9f6c0: the bone's transform from its parent, to be changed
extern "C" const BoneTransform* hkaPose_calculateBoneModelSpace(Pose* pose, int bone);  // 140aa0650: brings the bone's model transform up to date
extern "C" void hkQuaternion_setAxisAngle(__m128* result, const __m128* axis, float angle);  // 140aa46d0: the rotation about an axis

static __forceinline __m128 Normalize(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }

static __forceinline bool IsNearlyEqual(__m128 a, __m128 b) {
    const int kXyz = 7;
    const __m128 kTolerance = _mm_set1_ps(0.001f);
    const __m128 kWithoutSign = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
    return (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(a, b), kWithoutSign), kTolerance)) & kXyz) == kXyz;
}

// acos, also for values that are a little out of its range
static __forceinline float SafeAcos(float x) {
    const float kPi = 3.14159274f;
    if (!(fabsf(x) >= 1.0f))
        return acosf_a98fa(x);
    return x <= 0.0f ? kPi : 0.0f;
}

extern "C" void sub_140b0d600(const hkbFootIkModifier* self, const hkbContext* context, const GeneratorOutput* output, Pose* pose, const __m128* groundNormal,
                              float gain) {
    if (gain <= 0.0f)
        return;

    const __m128 up = Normalize(RotateBy(output->tracks->WorldFromModel().rotation, Vec(context->character->setup->data->modelUpMS)));
    if (IsNearlyEqual(up, *groundNormal))
        return;
    __m128 turn;
    hkQuaternionf_setShortestRotation(&turn, &up, groundNormal);

    for (int i = 0; i < self->legs.size; ++i) {
        const int bone = ((const hkbFootIkModifierLeg*)self->legs.data)[i].hipIndex;
        const BoneTransform* modelTransform = &pose->modelPose[bone];
        if (pose->boneFlags[bone] & kModelTransformIsOld)
            modelTransform = hkaPose_calculateBoneModelSpace(pose, bone);
        const __m128 boneToWorld = MultiplyQuaternions(output->tracks->WorldFromModel().rotation, modelTransform->rotation);

        if (Sqrt(Dot3(turn, turn)) <= FLT_EPSILON)
            continue;
        __m128 axis = Normalize(turn);
        if (W(turn) < 0.0f)
            axis = Negate(axis);
        const __m128 axisInBone = RotateByInverse(boneToWorld, axis);
        const float angle = SafeAcos(fabsf(W(turn))) * 2.0f;
        __m128 boneTurn;
        hkQuaternion_setAxisAngle(&boneTurn, &axisInBone, angle * gain);
        BoneTransform* localTransform = hkaPose_accessBoneLocalSpace(pose, bone);
        localTransform->rotation = MultiplyQuaternions(localTransform->rotation, boneTurn);
    }
}
