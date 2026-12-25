// name: hkbHandIkModifier::solveHand  // src: GUESS (confidence: low) (builds a hkaTwoJointsIkSolver::Setup for one hand of the hand IK modifier and runs the solver on the pose)
// sub_140b12700: fills a two-joint IK setup from one hand's bone indices and limits, with the given target and gains.
// When the hand has a local frame on a bone, the end bone offset is moved into that frame relative to the wrist; then the solver runs on the pose.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Opaque_140b12700_localFrame: an hkLocalFrame the code only passes on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140b12700_localFrame;

namespace {
// one entry of hkbHandIkModifier's hand array (+0x50), 0x60 bytes; src: SHAPE (fields as this function reads them)
struct Struct_140b12700_hand {
    __m128 elbowAxisLS;                 // 00  // src: GUESS (confidence: medium) (becomes the hinge axis of the IK setup)
    __m128 unk10;                       // 10
    __m128 handOffsetLS;                // 20  // src: GUESS (confidence: medium) (becomes the end bone offset)
    __m128 handOrientationOffsetLS;     // 30  // src: GUESS (confidence: medium) (normalized, becomes the end bone rotation offset)
    float maxElbowAngleDegrees;         // 40  // src: GUESS (confidence: medium) (cosine of it in degrees -> cosine max hinge angle)
    float minElbowAngleDegrees;         // 44  // src: GUESS (confidence: medium)
    int16_t shoulderIndex;              // 48  // src: GUESS (confidence: medium) (first joint of the setup)
    int16_t unk4A;                      // 4A
    int16_t elbowIndex;                 // 4C  // src: GUESS (confidence: medium) (second joint)
    int16_t unk4E;                      // 4E
    int16_t wristIndex;                 // 50  // src: GUESS (confidence: medium) (end bone)
    bool enforceEndPosition;            // 52  // src: GUESS (confidence: medium)
    bool enforceEndRotation;            // 53  // src: GUESS (confidence: medium)
    unsigned char _pad_54[0xC];
};
static_assert(sizeof(Struct_140b12700_hand) == 0x60, "Struct_140b12700_hand layout");
static_assert(offsetof(Struct_140b12700_hand, maxElbowAngleDegrees) == 0x40, "hand angles");
static_assert(offsetof(Struct_140b12700_hand, wristIndex) == 0x50, "hand wrist");

// one entry of the modifier's internal hand data (+0x68), 0x80 bytes; src: SHAPE
struct Struct_140b12700_handData {
    unsigned char _pad_0[0x40];
    Opaque_140b12700_localFrame* localFrame;  // 40  // src: GUESS (confidence: medium) (given to hkLocalFrame::getTransformToRoot)
    void* unk48;                              // 48
    void* unk50;                              // 50
    int16_t frameBoneIndex;                   // 58  // src: GUESS (confidence: medium) (bone the local frame hangs on)
    unsigned char _pad_5A[0x26];
};
static_assert(sizeof(Struct_140b12700_handData) == 0x80, "Struct_140b12700_handData layout");
static_assert(offsetof(Struct_140b12700_handData, frameBoneIndex) == 0x58, "handData bone");

// the modifier; src: SHAPE (only the two arrays used here)
struct Struct_140b12700_modifier {
    unsigned char _pad_0[0x50];
    Struct_140b12700_hand* hands;  // 50  // src: GUESS (confidence: medium)
    unsigned char _pad_58[0x10];
    Struct_140b12700_handData* handData;  // 68  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140b12700_modifier) == 0x70, "Struct_140b12700_modifier layout");

// hkQsTransform; src: SHAPE
struct Struct_140b12700_qs {
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140b12700_qs) == 0x30, "Struct_140b12700_qs layout");

// hkTransform (rotation columns + translation); src: SHAPE
struct Struct_140b12700_transform {
    __m128 cols[4];  // 00
};
static_assert(sizeof(Struct_140b12700_transform) == 0x40, "Struct_140b12700_transform layout");

// hkaPose, the parts used; src: SHAPE
struct Struct_140b12700_pose {
    unsigned char _pad_0[0x18];
    Struct_140b12700_qs* modelPose;  // 18  // src: GUESS (confidence: medium) (model-space transforms, 0x30 each)
    unsigned char _pad_20[0x8];
    uint32_t* boneFlags;  // 28  // src: GUESS (confidence: medium) (bit 2 = model-space transform is dirty)
};
static_assert(sizeof(Struct_140b12700_pose) == 0x30, "Struct_140b12700_pose layout");

// hkaTwoJointsIkSolver::Setup as built on the stack here; src: SHAPE
struct Struct_140b12700_setup {
    int16_t firstJointIdx;              // 00  // src: GUESS (confidence: medium)
    int16_t secondJointIdx;             // 02  // src: GUESS (confidence: medium)
    int16_t endBoneIdx;                 // 04  // src: GUESS (confidence: medium)
    int16_t firstJointTwistIdx;         // 06  // src: GUESS (confidence: medium)
    int16_t secondJointTwistIdx;        // 08  // src: GUESS (confidence: medium)
    unsigned char _pad_A[0x6];
    __m128 hingeAxisLS;                 // 10  // src: GUESS (confidence: medium)
    float cosineMaxHingeAngle;          // 20  // src: GUESS (confidence: medium)
    float cosineMinHingeAngle;          // 24  // src: GUESS (confidence: medium)
    float firstJointIkGain;             // 28  // src: GUESS (confidence: low)
    float positionOnFraction;           // 2C  // src: GUESS (confidence: low) (caller's 3rd argument)
    float rotationOnFraction;           // 30  // src: GUESS (confidence: low) (caller's 4th argument)
    float onFraction;                   // 34  // src: GUESS (confidence: low) (caller's 5th argument)
    unsigned char _pad_38[0x8];
    __m128 endTargetMS;                 // 40  // src: GUESS (confidence: medium)
    __m128 endTargetRotationMS;         // 50  // src: GUESS (confidence: medium)
    __m128 endBoneOffsetLS;             // 60  // src: GUESS (confidence: medium)
    __m128 endBoneRotationOffsetLS;     // 70  // src: GUESS (confidence: medium)
    union {
        struct {
            bool enforceEndPosition;    // 80  // src: GUESS (confidence: medium)
            bool enforceEndRotation;    // 81  // src: GUESS (confidence: medium)
        };
        uint16_t enforceFlags;  // 80  both flags as one word (the default is stored this way)
    };
    unsigned char _pad_82[0xE];
};
static_assert(sizeof(Struct_140b12700_setup) == 0x90, "Struct_140b12700_setup layout");
static_assert(offsetof(Struct_140b12700_setup, cosineMaxHingeAngle) == 0x20, "setup angles");
static_assert(offsetof(Struct_140b12700_setup, endTargetMS) == 0x40, "setup target");
static_assert(offsetof(Struct_140b12700_setup, endBoneRotationOffsetLS) == 0x70, "setup offsets");
}

extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" Struct_140b12700_qs* hkaPose_calculateBoneModelSpace(Struct_140b12700_pose* self, int idx);  // 140aa0650: hkaPose::GetBoneModelSpace
extern "C" void hkLocalFrame_getTransformToRoot(Opaque_140b12700_localFrame* frame, Struct_140b12700_transform* toRoot);  // 140ab50f0: hkLocalFrame::getTransformToRoot
extern "C" void hkQsTransform_setFromTransform(Struct_140b12700_qs* self, const Struct_140b12700_transform* transform);  // 140aa82a0: hkQsTransform::setFromTransform
extern "C" bool* hkaTwoJointsIkSolver_solve(bool* result, const Struct_140b12700_setup* setup, Struct_140b12700_pose* pose);  // 140aa0a10: hkaTwoJointsIkSolver::solve

extern "C" __m128 DAT_1419ba670;  // zero vector
extern "C" __m128 DAT_1419ba810;  // identity quaternion
extern "C" __m128 DAT_1419e3fb0;  // default hinge cosines and gains
extern "C" __m128 DAT_1419ba520;  // (-0.5, -0.5, -0.5, -0.5)
extern "C" __m128 DAT_1418ea790;  // xyz sign mask (quaternion conjugate)
extern "C" __m128 DAT_141864da0;  // full sign mask (negate)
extern "C" float DAT_1418121c8;  // degrees to radians
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0

namespace {

static __forceinline __m128 W(__m128 q) { return _mm_shuffle_ps(q, q, 0xFF); }

// dot3 of a and b in every lane: z + (y + x)
static __forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p));
    return _mm_shuffle_ps(s, s, 0);
}

// a x b
static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), _mm_shuffle_ps(a, a, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), _mm_shuffle_ps(a, a, 0xD2)));
}

static __forceinline __m128 Normalize4(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 sum = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 len2 = _mm_add_ps(_mm_shuffle_ps(sum, sum, 0xB1), sum);
    len2 = _mm_shuffle_ps(len2, len2, 0);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_load_ss(&kFloat_0p5_copy3), r),
                            _mm_sub_ss(_mm_load_ss(&kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(len2, r), r)));
    inv = _mm_andnot_ps(isZero, inv);
    return _mm_mul_ps(v, _mm_shuffle_ps(inv, inv, 0));
}

// v rotated by q
static __forceinline __m128 RotateDir(__m128 q, __m128 v) {
    __m128 w = W(q);
    __m128 r = _mm_add_ps(_mm_mul_ps(Cross(q, v), w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(Dot3(v, q), q)));
    return _mm_add_ps(r, r);
}

// v rotated by the inverse of q
static __forceinline __m128 RotateInverseDir(__m128 q, __m128 v) {
    __m128 w = W(q);
    __m128 r = _mm_add_ps(_mm_mul_ps(Cross(v, q), w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(Dot3(q, v), q)));
    return _mm_add_ps(r, r);
}

// quaternion product a * b
static __forceinline __m128 QuatMul(__m128 a, __m128 b) {
    __m128 xyz = _mm_add_ps(_mm_add_ps(Cross(a, b), _mm_mul_ps(W(a), b)), _mm_mul_ps(W(b), a));
    __m128 p = _mm_mul_ps(b, a);
    __m128 d = _mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p));
    __m128 w = _mm_sub_ps(p, _mm_shuffle_ps(d, d, 0));
    return _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, w), 0xC4);
}

static __forceinline const Struct_140b12700_qs* BoneModelSpace(Struct_140b12700_pose* pose, int bone) {
    if (pose->boneFlags[bone] & 2)
        return hkaPose_calculateBoneModelSpace(pose, bone);
    return &pose->modelPose[bone];
}

}  // namespace

extern "C" void sub_140b12700(Struct_140b12700_modifier* self /* src: GUESS (high) */, int hand /* src: GUESS (high) */,
                              float positionOnFraction /* src: GUESS (medium) */, float rotationOnFraction /* src: GUESS (medium) */,
                              float onFraction /* src: GUESS (medium) */, const __m128* targetMS /* src: GUESS (high) */,
                              const __m128* targetRotationMS /* src: GUESS (high) */, Struct_140b12700_pose* pose /* src: GUESS (high) */) {
    const Struct_140b12700_hand* handInfo = &self->hands[hand];

    Struct_140b12700_setup setup;
    _mm_store_ps(&setup.cosineMaxHingeAngle, kVec4_Neg1_1_0_1);
    setup.endTargetRotationMS = kVec4_0_0_0_1_copy3;
    setup.hingeAxisLS = kVec4_Zero_copy2;
    setup.endTargetMS = kVec4_Zero_copy2;
    setup.endBoneRotationOffsetLS = kVec4_0_0_0_1_copy3;
    setup.endBoneOffsetLS = kVec4_Zero_copy2;
    setup.firstJointIdx = -1;
    setup.secondJointIdx = -1;
    setup.endBoneIdx = -1;
    setup.firstJointTwistIdx = -1;
    setup.secondJointTwistIdx = -1;
    setup.rotationOnFraction = 1.0f;
    setup.onFraction = 1.0f;
    setup.enforceFlags = 1;  // enforce the end position, not the rotation

    setup.firstJointIdx = handInfo->shoulderIndex;
    setup.secondJointIdx = handInfo->elbowIndex;
    const int16_t wristIndex = handInfo->wristIndex;
    setup.endBoneIdx = wristIndex;
    setup.hingeAxisLS = handInfo->elbowAxisLS;
    const __m128 target = *targetMS;
    setup.onFraction = onFraction;
    setup.positionOnFraction = positionOnFraction;
    const __m128 targetRotation = *targetRotationMS;
    setup.rotationOnFraction = rotationOnFraction;
    setup.endTargetMS = target;
    setup.endTargetRotationMS = targetRotation;
    setup.cosineMaxHingeAngle = crt_cosf(handInfo->maxElbowAngleDegrees * kFloat_0p01745329);
    setup.cosineMinHingeAngle = crt_cosf(handInfo->minElbowAngleDegrees * kFloat_0p01745329);
    setup.endBoneOffsetLS = handInfo->handOffsetLS;
    setup.endBoneRotationOffsetLS = handInfo->handOrientationOffsetLS;
    setup.enforceEndPosition = handInfo->enforceEndPosition;
    setup.enforceEndRotation = handInfo->enforceEndRotation;
    setup.endBoneRotationOffsetLS = Normalize4(setup.endBoneRotationOffsetLS);
    setup.endTargetRotationMS = Normalize4(targetRotation);

    const Struct_140b12700_handData* data = &self->handData[hand];
    if ((data->unk48 || data->unk50) && data->unk50 && data->frameBoneIndex >= 0) {
        // Express the hand's local frame relative to the wrist and fold it into the end bone offset.
        const Struct_140b12700_qs* wrist = BoneModelSpace(pose, wristIndex);
        const __m128 wristPos = wrist->translation;
        const __m128 wristRot = wrist->rotation;

        alignas(16) Struct_140b12700_transform frameToBone;
        hkLocalFrame_getTransformToRoot(data->localFrame, &frameToBone);
        alignas(16) Struct_140b12700_qs frameLocal;
        hkQsTransform_setFromTransform(&frameLocal, &frameToBone);

        const Struct_140b12700_qs* bone = BoneModelSpace(pose, data->frameBoneIndex);
        const __m128 framePosMS = _mm_add_ps(RotateDir(bone->rotation, frameLocal.translation), bone->translation);
        const __m128 frameRotMS = QuatMul(bone->rotation, frameLocal.rotation);

        const __m128 wristConj = _mm_xor_ps(wristRot, kMask_SSS0);
        const __m128 relPos = _mm_add_ps(RotateDir(wristConj, framePosMS),
                                         _mm_xor_ps(RotateInverseDir(wristRot, wristPos), kMask_AllS));
        const __m128 relRot = QuatMul(wristConj, frameRotMS);

        setup.endBoneOffsetLS = _mm_add_ps(RotateDir(relRot, setup.endBoneOffsetLS), relPos);
        setup.endBoneRotationOffsetLS = QuatMul(relRot, setup.endBoneRotationOffsetLS);
    }

    bool solved;
    hkaTwoJointsIkSolver_solve(&solved, &setup, pose);
}
