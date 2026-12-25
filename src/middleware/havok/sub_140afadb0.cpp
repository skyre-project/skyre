// name: hkbHandIkDriver::doArmIKModelSpace  // src: LE_MAP (?doArmIKModelSpace@hkbHandIkDriver@@AAEXHMMMABVhkVector4@@ABVhkQuaternion@@ABVhkbHandIkDriverInfo@@AAVhkaPose@@@Z: the same 8 arguments)
// sub_140afadb0: Solves the arm of one hand with the two-joints IK solver: shoulder, elbow and wrist from the driver
// info's hand, the hinge (elbow axis and the cosines of its angle limits), the three gains, and the target position and
// rotation in model space. The hand's offset and rotation offset are those of the info's hand, unless the hand's local
// frame handle points at a bone of the character: then they are moved so that the local frame (on that bone) is what
// reaches the target, i.e. expressed in the wrist's space.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_b_pose.h"
#include "havok_hand_ik_driver.h"
#include "havok_simd.h"
#include "types/hkbHandIkDriver.h"
#include "types/hkbHandIkDriverInfo.h"
#include "types/hkbHandIkDriverInfoHand.h"
#include "global_names.h"  // global names

using namespace hksimd;
using namespace havok::handik;

extern "C" char DAT_1419ba670[];  // the zero vector
extern "C" char DAT_1419ba810[];  // the identity quaternion as hkQuaternion's default constant
extern "C" char DAT_1419e3fb0[];  // the Setup's defaults for the hinge limits and gains: (-1, 1, 0, 1)
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf

namespace {
constexpr float kDegreesToRadians = 0.0174532924f;

struct TwoJointsSetup {  // hkaTwoJointsIkSolver::Setup (as sub_140aa0a10 reads it)
    short firstJoint;                   // 00
    short secondJoint;                  // 02
    short endBone;                      // 04
    short firstJointTwist;              // 06
    short secondJointTwist;             // 08
    char pad0A[6];
    __m128 hingeAxisLocal;              // 10
    float cosineMaxHingeAngle;          // 20
    float cosineMinHingeAngle;          // 24
    float maxHingeStep;                 // 28
    float firstJointGain;               // 2C
    float secondJointGain;              // 30
    float endJointGain;                 // 34
    char pad38[8];
    __m128 endTargetMS;                 // 40
    __m128 endTargetRotationMS;         // 50
    __m128 endBoneOffsetLS;             // 60
    __m128 endBoneRotationOffsetLS;     // 70
    bool enforceEndPosition;            // 80
    bool enforceEndRotation;            // 81
};
static_assert(offsetof(TwoJointsSetup, firstJointGain) == 0x2C && offsetof(TwoJointsSetup, endTargetMS) == 0x40 &&
                  offsetof(TwoJointsSetup, enforceEndPosition) == 0x80,
              "hkaTwoJointsIkSolver::Setup layout");

// q / |q| over all four lanes, the length from the processor's estimate (0 stays 0).
__forceinline __m128 Normalized4(__m128 q) {
    const __m128 squares = _mm_mul_ps(q, q);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 0, 3, 2)), squares);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(_mm_cvtss_f32(sum))));
}
}  // namespace

extern "C" void hkLocalFrame_getTransformToRoot(void* localFrame, clib::hkTransformf* toRoot);  // 140ab50f0: hkLocalFrame::getTransformToRoot
extern "C" void hkQsTransform_setFromTransform(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa82a0: hkQsTransform::setFromTransform
extern "C" bool* hkaTwoJointsIkSolver_solve(bool* result, const TwoJointsSetup* setup, havok::Pose* pose);  // 140aa0a10: hkaTwoJointsIkSolver::solve

extern "C" void sub_140afadb0(hkbHandIkDriver* self /* src: LE_MAP */, int handIndex /* src: GUESS (high) */,
                              float firstJointGain /* src: GUESS (medium) */, float secondJointGain /* src: GUESS (medium) */,
                              float endJointGain /* src: GUESS (medium) */, const __m128* targetPositionMS /* src: GUESS (medium) */,
                              const __m128* targetRotationMS /* src: GUESS (medium) */, const hkbHandIkDriverInfo* info /* src: LE_MAP */,
                              havok::Pose* pose /* src: LE_MAP */) {
    const hkbHandIkDriverInfoHand& hand = info->hands.items[handIndex];
    TwoJointsSetup setup;
    setup.firstJoint = -1;
    setup.secondJoint = -1;
    setup.endBone = -1;
    setup.firstJointTwist = -1;
    setup.secondJointTwist = -1;
    setup.hingeAxisLocal = *(const __m128*)kVec4_Zero_copy2;
    *(__m128*)&setup.cosineMaxHingeAngle = *(const __m128*)kVec4_Neg1_1_0_1;
    setup.secondJointGain = 1.0f;
    setup.endJointGain = 1.0f;
    setup.endTargetMS = *(const __m128*)kVec4_Zero_copy2;
    setup.endTargetRotationMS = *(const __m128*)kVec4_0_0_0_1_copy3;
    setup.endBoneOffsetLS = *(const __m128*)kVec4_Zero_copy2;
    setup.endBoneRotationOffsetLS = *(const __m128*)kVec4_0_0_0_1_copy3;
    setup.enforceEndPosition = true;
    setup.enforceEndRotation = false;

    setup.firstJoint = hand.shoulderIndex;
    setup.secondJoint = hand.elbowIndex;
    setup.endBone = hand.wristIndex;
    setup.hingeAxisLocal = Vec(hand.elbowAxisLS);
    setup.endJointGain = endJointGain;
    setup.firstJointGain = firstJointGain;
    setup.secondJointGain = secondJointGain;
    setup.endTargetMS = *targetPositionMS;
    setup.endTargetRotationMS = *targetRotationMS;
    setup.cosineMaxHingeAngle = crt_cosf(hand.maxElbowAngleDegrees * kDegreesToRadians);
    setup.cosineMinHingeAngle = crt_cosf(hand.minElbowAngleDegrees * kDegreesToRadians);
    setup.endBoneOffsetLS = Vec(hand.handOffsetLS);
    setup.enforceEndPosition = hand.enforceEndPosition;
    setup.enforceEndRotation = hand.enforceEndRotation;
    setup.endBoneRotationOffsetLS = Normalized4(Vec(hand.handOrienationOffsetLS));
    setup.endTargetRotationMS = Normalized4(setup.endTargetRotationMS);

    const HandleRaw& frame = ((Driver*)self)->internalHandData.items[handIndex].localFrameHandle;
    if ((frame.rigidBody || frame.character) && frame.character && frame.animationBoneIndex >= 0) {
        // The local frame, through its bone, in model space ...
        const clib::hkQsTransformf* wrist = havok::BoneModelSpace(pose, setup.endBone);
        const __m128 wristPosition = Vec(wrist->translation);
        const __m128 wristRotation = Vec(wrist->rotation);
        clib::hkTransformf frameToBone;
        hkLocalFrame_getTransformToRoot(frame.frame, &frameToBone);
        clib::hkQsTransformf frameInBone;
        hkQsTransform_setFromTransform(&frameInBone, &frameToBone);
        const clib::hkQsTransformf* bone = havok::BoneModelSpace(pose, frame.animationBoneIndex);
        const __m128 boneRotation = Vec(bone->rotation);
        const __m128 framePosition = _mm_add_ps(RotateBy(boneRotation, Vec(frameInBone.translation)), Vec(bone->translation));
        const __m128 frameRotation = MultiplyQuaternions(boneRotation, Vec(frameInBone.rotation));
        // ... then in the wrist's space: the offsets the solver is to bring to the target are those of the frame
        const __m128 fromModel = Conjugate(wristRotation);
        const __m128 fromModelOffset = Negate(RotateByInverse(wristRotation, wristPosition));
        const __m128 frameInWrist = _mm_add_ps(RotateBy(fromModel, framePosition), fromModelOffset);
        const __m128 frameRotationInWrist = MultiplyQuaternions(fromModel, frameRotation);
        setup.endBoneOffsetLS = _mm_add_ps(RotateBy(frameRotationInWrist, setup.endBoneOffsetLS), frameInWrist);
        setup.endBoneRotationOffsetLS = MultiplyQuaternions(frameRotationInWrist, setup.endBoneRotationOffsetLS);
    }
    bool solved;
    hkaTwoJointsIkSolver_solve(&solved, &setup, pose);
}
