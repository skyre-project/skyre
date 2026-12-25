// name: hkaTwoJointsIkSolver::solve  // src: LE_MAP (?solve@hkaTwoJointsIkSolver@@SA?AVhkBool@@ABUSetup@1@AAVhkaPose@@@Z, matched by unique string "LtTWOJOINTSOLVER")
// Moves a leg or an arm so that its end reaches a target: first the knee is bent until the length fits, then the thigh is turned towards
// the target. The end bone may get a rotation, too. Bones that only take part in the twist of a limb are moved along.
// Names of the setup's fields: src: HAVOK_SDK (hkaTwoJointsIkSolver.h)
#include "havok_b_pose.h"
#include "havok_timer_lists.h"

namespace {
struct Setup {  // hkaTwoJointsIkSolver::Setup
    short firstJoint;                   // 00  thigh or shoulder
    short secondJoint;                  // 02  knee or elbow
    short endBone;                      // 04
    short firstJointTwist;              // 06  -1 if there is none
    short secondJointTwist;             // 08
    char pad0A[6];                      // 0A
    __m128 hingeAxisLocal;              // 10  the axis of the second joint
    float cosineMaxHingeAngle;          // 20
    float cosineMinHingeAngle;          // 24
    float maxHingeStep;                 // 28  in degrees; 0 for no limit. src: GUESS (confidence: medium) (not in the library)
    float firstJointGain;               // 2C
    float secondJointGain;              // 30
    float endJointGain;                 // 34
    char pad38[8];                      // 38
    __m128 endTarget;                   // 40  in the space of the model
    __m128 endTargetRotation;           // 50
    __m128 endBoneOffset;               // 60  the point that has to reach the target, in the space of the end bone
    __m128 endBoneRotationOffset;       // 70
    bool enforcesEndPosition;           // 80
    bool enforcesEndRotation;           // 81
};
static_assert(offsetof(Setup, firstJointGain) == 0x2C && offsetof(Setup, endTarget) == 0x40 && offsetof(Setup, enforcesEndPosition) == 0x80,
              "hkaTwoJointsIkSolver::Setup layout");
}  // namespace

extern "C" clib::hkQsTransformf* hkaPose_accessBoneModelSpace(havok::Pose* pose, int bone, int propagates);  // 140a9fc60: accessBoneModelSpace
extern "C" void hkVector4_normalize4(__m128* quaternion);  // 140aa2390: normalize
extern "C" void hkQuaternion_setMul_a24b0(__m128* result, const __m128* a, const __m128* b);  // 140aa24b0: a times the inverse of b
extern "C" void hkQuaternionf_setShortestRotationDamped(__m128* rotation, float gain, const __m128* from, const __m128* to);  // 140aa2540: setShortestRotationDamped
extern "C" void hkQuaternion_setAxisAngle(__m128* rotation, const __m128* axis, float angle);  // 140aa46d0: setAxisAngle
extern "C" void hkQuaternion_setSlerp(__m128* result, const __m128* from, const __m128* to, float t);  // 140aa4ee0: setSlerp
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: setTransformedPos
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

using hksimd::Vec;

// The place of a twist bone as seen from its joint.
static __forceinline havok::QsValue TwistFromJoint(havok::Pose* pose, int twistBone, int joint) {
    if (twistBone < 0)
        return {_mm_setzero_ps(), _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f), _mm_set1_ps(1.0f)};
    const clib::hkQsTransformf* twist = havok::BoneModelSpace(pose, twistBone);
    const clib::hkQsTransformf* parent = havok::BoneModelSpace(pose, joint);
    return havok::Multiply(havok::Inverse(havok::Load(*parent)), havok::Load(*twist));
}

static __forceinline void MoveTwistBone(havok::Pose* pose, int twistBone, int joint, const havok::QsValue& fromJoint) {
    if (twistBone < 0)
        return;
    const clib::hkQsTransformf* parent = havok::BoneModelSpace(pose, joint);
    havok::QsValue model;
    model.translation = _mm_add_ps(hksimd::RotateBy(Vec(parent->rotation), fromJoint.translation), Vec(parent->translation));
    hkQuaternion_setMul_a2410(&model.rotation, &Vec(parent->rotation), &fromJoint.rotation);
    model.scale = _mm_mul_ps(Vec(parent->scale), fromJoint.scale);
    havok::SetBoneModelSpace(pose, twistBone, model);
}

static __forceinline __m128 NormalizeQuaternion(__m128 q) {
    const __m128 squares = _mm_mul_ps(q, q);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 0, 3, 2)), squares);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return hksimd::Scale(q, hksimd::FastReciprocalSqrt(hksimd::X(sum)));
}
static __forceinline __m128 Normalize(__m128 v) { return hksimd::Scale(v, hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))); }

static __forceinline float AngleOf(float cosine) {
    constexpr float kPi = 3.14159274f;
    if (hksimd::X(hksimd::Abs(_mm_set_ss(cosine))) < 1.0f)
        return acosf_a98fa(cosine);
    return cosine > 0.0f ? 0.0f : kPi;
}

// With a rotation for the end bone, the target is taken back by the offset, so that the bone itself has to reach it.
static __forceinline __m128 TargetOfEndBone(const Setup* setup) {
    const __m128 offset = hksimd::RotateByInverse(setup->endBoneRotationOffset, setup->endBoneOffset);
    return _mm_sub_ps(setup->endTarget, hksimd::RotateBy(setup->endTargetRotation, offset));
}

// The cosine of the angle of the second joint that brings the end as far from the first joint as the target is. The parts of the limb are
// looked at along the axis of the hinge; they need not lie in one plane.
static __forceinline float CosineForLength(const Setup* setup, float distanceSquared, float sidewaysSquared, float upperSquared,
                                           float lowerSquared) {
    const float lengths = (hksimd::Sqrt(upperSquared) * -2.0f) * hksimd::Sqrt(lowerSquared);
    const float cosine = (((distanceSquared - sidewaysSquared) - upperSquared) - lowerSquared) / lengths;
    const float notAboveMax = cosine < setup->cosineMinHingeAngle ? cosine : setup->cosineMinHingeAngle;
    return notAboveMax > setup->cosineMaxHingeAngle ? notAboveMax : setup->cosineMaxHingeAngle;
}

static __forceinline float LimitStep(const Setup* setup, float angle) {
    constexpr float kRadiansPerDegree = 0.0174532924f;
    const float limit = setup->maxHingeStep * kRadiansPerDegree;
    if (setup->maxHingeStep > 0.0f && hksimd::X(hksimd::Abs(_mm_set_ss(angle))) > limit)
        return angle > 0.0f ? limit : -limit;
    return angle;
}

static __forceinline void BendSecondJoint(const Setup* setup, havok::Pose* pose, __m128* target) {
    havok::MarkNextPart("StFIXLENGTH");
    const clib::hkQsTransformf* first = havok::BoneModelSpace(pose, setup->firstJoint);
    const clib::hkQsTransformf* second = havok::BoneModelSpace(pose, setup->secondJoint);
    const clib::hkQsTransformf* endBone = havok::BoneModelSpace(pose, setup->endBone);
    __m128 end;
    if (setup->enforcesEndRotation) {
        *target = TargetOfEndBone(setup);
        end = Vec(endBone->translation);
    } else {
        *target = setup->endTarget;
        hkVector4_setTransformedPos_a7390(&end, endBone, &setup->endBoneOffset);
    }
    const __m128 upper = _mm_sub_ps(Vec(second->translation), Vec(first->translation));
    const __m128 lower = _mm_sub_ps(end, Vec(second->translation));
    const __m128 toTarget = _mm_sub_ps(*target, Vec(first->translation));

    const __m128 rotation = NormalizeQuaternion(Vec(havok::BoneModelSpace(pose, setup->secondJoint)->rotation));
    const __m128 hinge = hksimd::RotateBy(rotation, setup->hingeAxisLocal);
    const __m128 upperAlongHinge = hksimd::Scale(hinge, hksimd::Dot3(hinge, upper));
    const __m128 lowerAlongHinge = hksimd::Scale(hinge, hksimd::Dot3(hinge, lower));
    const __m128 upperInPlane = _mm_sub_ps(upper, upperAlongHinge);
    const __m128 lowerInPlane = _mm_sub_ps(lower, lowerAlongHinge);
    const __m128 sideways = _mm_sub_ps(upperAlongHinge, lowerAlongHinge);
    const float upperSquared = hksimd::Dot3(upperInPlane, upperInPlane);
    const float lowerSquared = hksimd::Dot3(lowerInPlane, lowerInPlane);
    const float newAngle = AngleOf(
        CosineForLength(setup, hksimd::Dot3(toTarget, toTarget), hksimd::Dot3(sideways, sideways), upperSquared, lowerSquared));
    const float oldAngle = AngleOf(hksimd::Dot3(hksimd::Conjugate(hksimd::Scale(upperInPlane, hksimd::FastReciprocalSqrt(upperSquared))),
                                                hksimd::Scale(lowerInPlane, hksimd::FastReciprocalSqrt(lowerSquared))));

    __m128* model = &Vec(hkaPose_accessBoneModelSpace(pose, setup->secondJoint, true)->rotation);
    const __m128 old = *model;
    const __m128 axis = hksimd::RotateBy(old, setup->hingeAxisLocal);
    const __m128 estimate = _mm_rsqrt_ss(_mm_set_ss(hksimd::Dot3(axis, axis)));
    const __m128 unitAxis = hksimd::Scale(axis, hksimd::X(estimate));
    __m128 bend;
    hkQuaternion_setAxisAngle(&bend, &unitAxis, LimitStep(setup, newAngle - oldAngle) * setup->secondJointGain);
    *model = hksimd::MultiplyQuaternions(bend, old);
    hkVector4_normalize4(model);
}

static __forceinline void TurnFirstJoint(const Setup* setup, havok::Pose* pose, __m128 target) {
    havok::MarkNextPart("StFIXDIRECTION");
    const clib::hkQsTransformf* first = havok::BoneModelSpace(pose, setup->firstJoint);
    const clib::hkQsTransformf* endBone = havok::BoneModelSpace(pose, setup->endBone);
    __m128 end;
    if (setup->enforcesEndRotation)
        end = Vec(endBone->translation);
    else
        hkVector4_setTransformedPos_a7390(&end, endBone, &setup->endBoneOffset);
    const __m128 from = Normalize(_mm_sub_ps(end, Vec(first->translation)));
    const __m128 to = Normalize(_mm_sub_ps(target, Vec(first->translation)));
    __m128 turn;
    hkQuaternionf_setShortestRotationDamped(&turn, setup->firstJointGain, &from, &to);

    __m128* model = &Vec(hkaPose_accessBoneModelSpace(pose, setup->firstJoint, true)->rotation);
    *model = hksimd::MultiplyQuaternions(turn, *model);
    hkVector4_normalize4(model);
}

static __forceinline void TurnEndBone(const Setup* setup, havok::Pose* pose) {
    __m128 target;
    hkQuaternion_setMul_a24b0(&target, &setup->endTargetRotation, &setup->endBoneRotationOffset);
    const clib::hkQsTransformf* endBone = havok::BoneModelSpace(pose, setup->endBone);
    havok::QsValue model = havok::Load(*endBone);
    hkQuaternion_setSlerp(&model.rotation, &Vec(endBone->rotation), &target, setup->endJointGain);
    havok::SetBoneModelSpace(pose, setup->endBone, model);
}

// The result is always true.
extern "C" bool* sub_140aa0a10(bool* result, const Setup* setup, havok::Pose* pose) {
    havok::MarkTimeList("LtTWOJOINTSOLVER", "StINIT");
    if (!setup->enforcesEndPosition && !setup->enforcesEndRotation) {
        *result = true;
        return result;
    }
    const havok::QsValue firstTwist = TwistFromJoint(pose, setup->firstJointTwist, setup->firstJoint);
    const havok::QsValue secondTwist = TwistFromJoint(pose, setup->secondJointTwist, setup->secondJoint);
    if (setup->enforcesEndPosition) {
        __m128 target;
        BendSecondJoint(setup, pose, &target);
        TurnFirstJoint(setup, pose, target);
    }
    if (setup->enforcesEndRotation)
        TurnEndBone(setup, pose);
    MoveTwistBone(pose, setup->firstJointTwist, setup->firstJoint, firstTwist);
    MoveTwistBone(pose, setup->secondJointTwist, setup->secondJoint, secondTwist);
    havok::MarkTimeListEnd();
    *result = true;
    return result;
}
