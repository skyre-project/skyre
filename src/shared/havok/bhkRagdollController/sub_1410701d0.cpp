// name: bhkRagdollController::UpdateFootIk  // src: GUESS (confidence: medium) (calls hkaFootPlacementIkSolver::doFootPlacement for each leg)
// Puts a character's feet onto the ground under them, and moves the body up or down so that both can reach it.
#include "havok_pose_access.h"
#include "types/bhkRagdollController.h"
#include "types/hkaRagdollInstance.h"
#include "global_names.h"  // global names

using namespace havok;

struct FootPlacementSolver {  // hkaFootPlacementIkSolver, its setup  src: HAVOK_SDK
    unsigned char _pad_0[0x1C];
    short ankleIndex;  // 1C
    unsigned char _pad_1E[0x12];
    clib::hkVector4f footEndLS;  // 30
    unsigned char _pad_40[0x40];
    float raycastDistanceDown;  // 80
};
static_assert(offsetof(FootPlacementSolver, raycastDistanceDown) == 0x80, "foot solver prefix layout");

struct FootPlacementInput {  // hkaFootPlacementIkSolver::Input  src: HAVOK_SDK
    clib::hkQsTransformf originalAnkleTransformMS;  // 00
    clib::hkQsTransformf worldFromModel;            // 30
    bool footPlacementOn;                           // 60
    void* raycastInterface;                         // 68
    float onOffGain;                                // 70
    float groundAscendingGain;                      // 74
    float groundDescendingGain;                     // 78
    float footPlantedGain;                          // 7C
    float footRaisedGain;                           // 80
    float footUnlockGain;                           // 84
    unsigned unk88;                                 // 88
    unsigned collisionFilterInfo;                   // 8C
    bool useCollisionFilterInfo;                    // 90
};
static_assert(sizeof(FootPlacementInput) == 0xA0 && offsetof(FootPlacementInput, onOffGain) == 0x70, "foot placement input layout");

struct FootPlacementOutput {  // hkaFootPlacementIkSolver::Output  src: HAVOK_SDK
    clib::hkVector4f groundNormal;      // 00
    float verticalError;                // 10
    bool hitSomething;                  // 14
};

using Controller = bhkRagdollController;
using Leg = bhkRagdollController::Leg;

struct ConstraintData {  // hkpConstraintData  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual void slot007();
    virtual void slot008();
    virtual void slot009();
    virtual void slot00A();
    virtual int GetType() const;  // slot 00B
};
struct LimitedHingeData {  // hkpLimitedHingeConstraintData  src: SHAPE
    unsigned char _pad_0[0x30];
    clib::hkVector4f transformA[4];  // 30
    unsigned char _pad_70[0x77];
    unsigned char limitAxis;  // E7
};
static_assert(offsetof(LimitedHingeData, limitAxis) == 0xE7, "limited hinge prefix layout");
struct Constraint {  // hkpConstraintInstance  src: SHAPE
    unsigned char _pad_0[0x18];
    ConstraintData* data;  // 18
};


// Settings.
extern "C" const float DAT_1420d1d10;  // the solver's gain for on and off
extern "C" const float DAT_1420d1d28;  // for ground that goes up
extern "C" const float DAT_1420d1d40;  // for ground that goes down
extern "C" const float DAT_1420d1d58;  // for a raised foot
extern "C" const float DAT_1420d1d70;  // for a planted foot
extern "C" const float DAT_1420d1dd0;  // the lower foot's part in the height of the body
extern "C" const float DAT_1420d1de8;  // the gain of that height
extern "C" const float DAT_1420d1e00;  // the part of the body's height that the model's root takes
extern "C" const int DAT_1420d1e18;  // frames until it is over
extern "C" const float DAT_1420d1e30;  // the most that the root differs from the full height
extern "C" float DAT_143337750;  // milliseconds spent on feet

extern "C" void hkaFootPlacementIkSolver_Input_ctor(FootPlacementInput* memory);  // 140a9dce0: constructor
extern "C" void hkaFootPlacementIkSolver_doFootPlacement(FootPlacementSolver* self, const FootPlacementInput* input, FootPlacementOutput* output, Pose* pose);  // 140a9ddf0: doFootPlacement
extern "C" float GetElapsedSeconds();  // 140eace20: seconds
extern "C" ConstraintData* hkpMalleableConstraintData_getWrappedConstraintData(ConstraintData* malleable);  // 140b79bc0: getWrappedConstraintData
extern "C" void hkQuaternion_ComputeRelativeRotationAngle(const __m128* rotation, const __m128* axis, __m128* rest, float* angle);  // 140aa4d50: hkQuaternion::decomposeRestAxis
extern "C" void hkQuaternion_setAxisAngle(__m128* rotation, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle

namespace {
// The body's height goes into the model's root and into the place of the model in the world.
__forceinline void MoveBody(Controller* self, clib::hkQsTransformf* worldFromModel) {
    Pose* pose = self->animationPose;
    QsValue root = Load(*BoneModelSpace(pose, 0));
    const float height = hksimd::Z(root.translation);
    const float full = self->bodyHeight + height;
    float moved = self->bodyHeight * fVertErrorGain_FootIK + height;
    const float difference = moved - full;
    if (difference > fControllerTetherLen_FootIK)
        moved = fControllerTetherLen_FootIK + full;
    if (difference < -fControllerTetherLen_FootIK)
        moved = full - fControllerTetherLen_FootIK;
    hksimd::Vec(worldFromModel->translation) =
        _mm_add_ps(hksimd::Vec(worldFromModel->translation), _mm_setr_ps(0.0f, 0.0f, moved - height, 0.0f));
    alignas(16) float translation[4];
    _mm_store_ps(translation, root.translation);
    translation[2] = moved;
    root.translation = _mm_load_ps(translation);

    MarkBonesBelow<true>(pose, 0);
    Store(pose->modelPose[0], root);
    pose->boneFlags[0] = Pose::kIsLocalDirty;
    pose->isLocalInSync = false;
}

// A foot that hangs on a limited hinge only turns around its axis.
__forceinline void KeepOnHinge(Controller* self, const Leg& leg, __m128* rotation) {
    enum { kLimitedHinge = 2,
           kMalleable = 13 };  // hkpConstraintData::ConstraintType  src: HAVOK_SDK
    if (leg.ragdollBone == -1)
        return;
    const int index = self->ragdollInstance->boneToRigidBodyMap.items[leg.ragdollBone] - 1;
    const Constraint* constraint = index < 0 ? nullptr : (const Constraint*)self->ragdollInstance->constraints.items[index];
    ConstraintData* data = constraint->data;
    if (data->GetType() == kMalleable)
        data = hkpMalleableConstraintData_getWrappedConstraintData(data);
    if (data->GetType() != kLimitedHinge)
        return;
    const LimitedHingeData* hinge = (const LimitedHingeData*)data;
    const __m128 axis = hksimd::Vec(hinge->transformA[hinge->limitAxis]);
    __m128 rest;
    float angle;
    hkQuaternion_ComputeRelativeRotationAngle(rotation, &axis, &rest, &angle);
    hkQuaternion_setAxisAngle(rotation, &axis, angle);
}

__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 products = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// The mean of both.
__forceinline QsValue Blend(const QsValue& a, const QsValue& b) {
    const __m128 half = _mm_set1_ps(0.5f);
    QsValue result;
    result.translation = _mm_add_ps(_mm_mul_ps(a.translation, half), _mm_mul_ps(b.translation, half));
    result.scale = _mm_add_ps(_mm_mul_ps(a.scale, half), _mm_mul_ps(b.scale, half));
    // the shorter way round
    const __m128 other = Dot4(a.rotation, b.rotation) < 0.0f ? hksimd::Negate(half) : half;
    const __m128 rotation = _mm_add_ps(_mm_mul_ps(b.rotation, other), _mm_mul_ps(a.rotation, half));
    result.rotation = _mm_mul_ps(_mm_set1_ps(hksimd::FastReciprocalSqrt(Dot4(rotation, rotation))), rotation);
    return result;
}

__forceinline void PlaceFoot(Controller* self, int index, FootPlacementInput* input) {
    Leg& leg = self->footIkLegs.items[index];
    const __m128 footEnd = hksimd::Vec(((FootPlacementSolver*)leg.solver)->footEndLS);
    ((FootPlacementSolver*)leg.solver)->raycastDistanceDown = self->raycastDistanceDown;
    if (!self->hasFootEnds)
        hksimd::Vec(((FootPlacementSolver*)leg.solver)->footEndLS) = _mm_setzero_ps();
    const int bone = ((FootPlacementSolver*)leg.solver)->ankleIndex;
    QsValue foot = GetBoneLocalSpace<true>(self->animationPose, bone);
    Store(input->originalAnkleTransformMS, Load(*BoneModelSpace(self->animationPose, ((FootPlacementSolver*)leg.solver)->ankleIndex)));
    self->currentLeg = index;
    self->currentRay = 0;

    const float begin = GetElapsedSeconds();
    FootPlacementOutput output;
    hkaFootPlacementIkSolver_doFootPlacement((FootPlacementSolver*)leg.solver, input, &output, self->animationPose);
    const float end = GetElapsedSeconds();
    leg.verticalError = output.verticalError;
    g_Main_OnIdle_float_2 += (end - begin) * 1000.0f;

    // Without blending retail puts the foot back to where it was; only what the solver did to the leg above it stays.
    QsValue placed = GetBoneLocalSpace(self->animationPose, bone);
    if (self->isFootBlended) {
        if (self->isFirstFootFrame)
            Store(leg.lastFoot, placed);
        KeepOnHinge(self, leg, &placed.rotation);
        foot = Blend(placed, Load(leg.lastFoot));
        Store(leg.lastFoot, foot);
    }
    SetBoneLocalSpace(self->animationPose, bone, foot);
    hksimd::Vec(((FootPlacementSolver*)leg.solver)->footEndLS) = footEnd;
}
}

extern "C" void sub_1410701d0(Controller* self, const clib::hkQsTransformf* worldFromModel) {
    FootPlacementInput input;
    hkaFootPlacementIkSolver_Input_ctor(&input);
    Store(input.worldFromModel, Load(*worldFromModel));
    input.onOffGain = self->isFootIkReset ? 1.0f : fOnOffGain_FootIK;
    input.groundAscendingGain = fGroundAscendingGain_FootIK;
    input.groundDescendingGain = fGroundDescendingGain_FootIK;
    input.footRaisedGain = fFootRaisedGain_FootIK;
    input.footPlantedGain = fFootPlantedGain_FootIK;
    input.footPlacementOn = !self->isFootIkReset && !self->isFootIkEnding;
    input.raycastInterface = self;
    MoveBody(self, &input.worldFromModel);
    for (int i = 0; i < self->footIkLegs.size; ++i) PlaceFoot(self, i, &input);
    self->isFirstFootFrame = false;

    const float lowerPart = self->isOnLowerFoot ? 1.0f : fPelvisUpDownBias_FootIK;
    const float first = self->footIkLegs.items[0].verticalError, second = self->footIkLegs.items[1].verticalError;
    float height = self->bodyHeight;
    if (!self->isFootIkEnding) {
        const float higher = first > second ? first : second, lower = first < second ? first : second;
        height += (higher * (1.0f - lowerPart) + lower * lowerPart) * fPelvisOffsetDamping_FootIK;
    }
    height = height > -0.5f ? height : -0.5f;
    height = height < 0.5f ? height : 0.5f;
    self->bodyHeight = height;
    if (self->isFootIkEnding) {
        self->bodyHeight = height * 0.8f;
        if (iNumFramesFootEaseOut_FootIK == ++self->footEndingFrames) {
            self->footEndingFrames = 0;
            self->isFootIkEnding = false;
            self->isFootIkOn = false;
            self->isFirstFootFrame = true;
        }
    }
    self->isFootIkReset = false;
}
