// name: bhkRagdollController::TurnJointToTarget  // src: GUESS (confidence: medium) (calls hkaLookAtIkSolver::solve for one of two bones)
// Turns the head or the body towards the target within its limits. True if the target is out of reach and the bone has come to rest.
#include "bhk_look_ik.h"
#include "global_names.h"  // global names

using namespace look;

extern "C" const float DAT_1420d1cb0;  // the angle, in degrees, at which a look that ends is over

struct LookAtSetup {  // hkaLookAtIkSolver::Setup  src: HAVOK_SDK
    __m128 fwdLS;                       // 00
    __m128 eyePositionLS;               // 10
    __m128 limitAxisMS;                 // 20
    float limitAngle;                   // 30
};
extern "C" const bool* hkaLookAtIkSolver_solve(bool* result, const LookAtSetup* setup, const __m128* targetMS, float gain, clib::hkQsTransformf* bone,
                                               const void* limits);  // hkaLookAtIkSolver::solve
extern "C" const bool* hkQuaternion_isOk(const __m128* rotation, bool* result);  // 140aa50d0: hkQuaternion::isOk
extern "C" float bhkRagdollController_LimitLookSpeed(Controller* self, int index, const __m128* wanted, float seconds);  // 141078bc0

namespace {
// The solver has no answer for a target nearer than the eyes are to the axis of the head: moves it away as far as that.
__forceinline void KeepAway(Controller* self, const Joint& joint, __m128* target) {
    using namespace hksimd;
    havok::Pose* body = self->lookJoints[kBody].pose;
    const __m128 forward = Vec(joint.forward);
    const __m128 side = Normalized3(Cross(forward, Vec(hkaPose_accessBoneLocalSpace(body, 1)->translation)));
    const __m128 across = Normalized3(Cross(side, forward));
    const float length = Sqrt(Dot3(across, across));
    const float nearest = Dot3(across, Vec(hkaPose_accessBoneLocalSpace(body, 1)->translation)) / length;
    const __m128 way = _mm_sub_ps(*target, Vec(havok::BoneModelSpace(joint.pose, joint.bone)->translation));
    const float squared = Dot3(way, way);
    if (Sqrt(squared) < nearest)
        *target = _mm_add_ps(*target, _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(squared)), way), _mm_set1_ps(nearest)));
}
}

extern "C" bool sub_1410779a0(Controller* self, int index, const clib::hkQsTransformf* worldFromModel, float seconds) {
    using namespace hksimd;
    Joint& joint = self->lookJoints[index];
    LookAtSetup setup;
    setup.eyePositionLS = _mm_setzero_ps();
    setup.limitAngle = joint.limitAngle;
    setup.fwdLS = Vec(joint.forward);
    setup.limitAxisMS = Normalized3(RotateBy(Vec(havok::BoneModelSpace(joint.pose, joint.limitBone)->rotation), Vec(joint.limitAxis)));
    __m128 target;
    hkQuaternion_RotatePointAboutAxis(&target, worldFromModel, &Vec(self->lookTarget));
    if (self->hasBodyJoint && index == kHead) {
        KeepAway(self, joint, &target);
        setup.eyePositionLS = Vec(hkaPose_accessBoneLocalSpace(self->lookJoints[kBody].pose, 1)->translation);
    }

    const havok::QsValue before = havok::GetBoneLocalSpace<true>(joint.pose, joint.bone);
    if (IsSame(Vec(joint.lastRotation), _mm_setzero_ps()))
        Vec(joint.lastRotation) = before.rotation;
    clib::hkQsTransformf* inModel = hkaPose_accessBoneModelSpace(joint.pose, joint.bone, 1);
    bool result;
    const bool isInReach = *hkaLookAtIkSolver_solve(&result, &setup, &target, 1.0f, inModel, nullptr);
    const havok::QsValue after = havok::GetBoneLocalSpace<true>(joint.pose, joint.bone);
    float angle = 0.0f;
    if (joint.hasRotation)
        angle = bhkRagdollController_LimitLookSpeed(self, index, &after.rotation, seconds);
    bool isOk;
    if (!*hkQuaternion_isOk(&Vec(havok::BoneModelSpace(joint.pose, joint.bone)->rotation), &isOk))
        havok::SetBoneLocalSpace(joint.pose, joint.bone, before);
    joint.hasRotation = true;

    if (self->isLookEnding && angle < fEaseAngleShutOff_LookIK * kRadians) {
        Vec(joint.lastRotation) = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        if (index != kBody && self->hasBodyJoint) {
            self->lookJoints[self->activeLookJoint].isOutOfReach = false;
            --self->activeLookJoint;
        } else {
            self->isLookEnding = false;
            self->isLooking = false;
            self->isHeadReturning = false;
        }
    }
    return !isInReach && angle == 0.0f;
}
