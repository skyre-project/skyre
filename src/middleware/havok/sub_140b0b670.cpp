// name: hkbFootIkModifier::modify  // src: HAVOK_SDK (hkbModifier virtual modify(const hkbContext&, hkbGeneratorOutput&), slot 23 of vtbl_1419e0558 .?AVhkbFootIkModifier@@; timer string "TtFootIkModifier")
// Puts the feet of the generated pose on the ground. The whole body is raised or lowered by the legs' last errors and
// turned with the ground; then the solver bends each leg, and the ankle is kept within its largest angle.
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkaFootPlacementIkSolver.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "types/hkbFootIkModifier.h"
#include "types/hkbFootIkModifierInternalLegData.h"
#include "types/hkbFootIkModifierLeg.h"
#include "global_names.h"  // global names

using clib::hkQsTransformf;
using hksimd::Vec;

struct hkaRaycastInterface;

namespace {

const float kDegreesToRadians = 0.0174532924f;
const float kPi = 3.14159274f;
const float kEpsilon = 1.1920929e-07f;

struct TrackHeader {  // hkbGeneratorOutput::TrackHeader
    int16_t capacity;                   // 00
    int16_t numData;                    // 02
    int16_t dataOffset;                 // 04  from the start of the tracks
    int16_t elementSize;                // 06
    float onFraction;                   // 08
    unsigned char _pad_0C[4];
};

struct Tracks {
    int numBytes;                       // 00
    int numTracks;                      // 04
    unsigned char _pad_08[8];
    TrackHeader headers[12];  // 10
};
static_assert(sizeof(TrackHeader) == 0x10 && offsetof(Tracks, headers) == 0x10, "Tracks layout");

enum TrackIndex { kWorldFromModelTrack = 0,
                  kPoseTrack = 2,
                  kFootIkTrack = 11 };

struct GeneratorOutput {
    Tracks* tracks;  // 00

    template <class T>
    __forceinline T* Data(TrackIndex track) const {
        return reinterpret_cast<T*>(reinterpret_cast<char*>(tracks) + tracks->headers[track].dataOffset);
    }
    __forceinline hkQsTransformf& WorldFromModel() const { return *Data<hkQsTransformf>(kWorldFromModelTrack); }
};

struct RaycastInterfaceSource {  // BSIFootIkRaycastInterfaceDB
    virtual ~RaycastInterfaceSource();
    virtual hkaRaycastInterface* Find(hkbCharacter* character);  // src: GUESS (confidence: medium) (what it is used for here)
};

struct SolverInput {  // hkaFootPlacementIkSolver::Input
    hkQsTransformf originalAnkleTransformMS;  // 00
    hkQsTransformf worldFromModel;            // 30
    bool footPlacementOn;                     // 60
    hkaRaycastInterface* raycastInterface;    // 68
    float onOffGain;                          // 70
    float groundAscendingGain;                // 74
    float groundDescendingGain;               // 78
    float footPlantedGain;                    // 7C
    float footRaisedGain;                     // 80
    float footUnlockGain;                     // 84
    unsigned char _pad_88[4];
    uint32_t collisionFilterInfo;       // 8C
    bool useCollisionFilterInfo;        // 90
    unsigned char _pad_91[0xF];
};
static_assert(offsetof(SolverInput, raycastInterface) == 0x68, "SolverInput layout");
static_assert(offsetof(SolverInput, useCollisionFilterInfo) == 0x90, "SolverInput layout");
static_assert(sizeof(SolverInput) == 0xA0, "SolverInput layout");

struct SolverOutput {  // hkaFootPlacementIkSolver::Output
    clib::hkVector4f groundNormal;      // 00
    float verticalError;                // 10
    bool hitSomething;                  // 14
    unsigned char _pad_15[0xB];
};
static_assert(offsetof(SolverOutput, hitSomething) == 0x14, "SolverOutput layout");

struct Pose;

}  // namespace

extern "C" void hkaFootPlacementIkSolver_Input_ctor(SolverInput* self);  // 140a9dce0: SolverInput()
extern "C" void hkaFootPlacementIkSolver_doFootPlacement(void* solver, const SolverInput* input, SolverOutput* output, Pose* pose);  // 140a9ddf0: doFootPlacement
extern "C" const clib::hkArrayOf<hkQsTransformf>* hkaPose_getSyncedPoseLocalSpace(Pose* pose);  // 140a9f0e0: hkaPose::getSyncedPoseLocalSpace
extern "C" hkQsTransformf* hkaPose_accessBoneLocalSpace(Pose* pose, int bone);  // 140a9f6c0: the transform in the model, to be changed
extern "C" clib::hkArrayOf<hkQsTransformf>* hkaPose_accessUnsyncedPoseLocalSpace(Pose* pose);  // 140aa00d0: the local transforms, all to be written
extern "C" const hkQsTransformf* hkaPose_calculateBoneModelSpace(Pose* pose, int bone);  // 140aa0650: hkaPose::GetBoneModelSpace
extern "C" void hkQuaternion_setMul_a2410(__m128* product, const __m128* left, const __m128* right);  // 140aa2410: hkQuaternion::setMul
extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int count, int elementSize);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" void hkQuaternion_setAxisAngle(__m128* rotation, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle
extern "C" void hkQuaternion_setSlerp(__m128* result, const __m128* from, const __m128* to, float fraction);  // 140aa4ee0: hkQuaternion::setSlerp
extern "C" void hkString_memCpy(void* to, const void* from, size_t bytes);  // 140aa5f70: copies memory
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const hkQsTransformf* transform, const __m128* point);  // 140aa7390: transforms a point
extern "C" const __m128* hkbContext_getWorldUpWS(const hkbContext* context);  // 140acaea0: the world's up direction
extern "C" long long hkaPose_dtor(Pose* pose);  // 140ad6f80: ~hkaPose()
extern "C" hkaRaycastInterface* hkbCharacter_getRaycastInterface(hkbCharacter* character);  // 140ad7f70: its own or its world's
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(GeneratorOutput* output);  // 140ad84b0
extern "C" void hkbGeneratorOutputUtils_getPoseLocalSpace(const GeneratorOutput* output, const hkaSkeleton* skeleton, hkQsTransformf* pose);  // 140ad87b0: reads the pose
extern "C" float ScaleGainForTimestep(float gain, float timeStep);  // 140af0820: the part of a gain that this step takes
extern "C" void hkbFootIkModifier_setup(hkbFootIkModifier* self, const hkbContext* context, const hkaSkeleton* skeleton);  // 140b0d360: sets it up
extern "C" void hkbFootIkModifier_alignWithGround(const hkbFootIkModifier* self, const hkbContext* context, const GeneratorOutput* output, Pose* pose, const __m128* up, float gain);  // 140b0d600: turns the hips
extern "C" void hkbFootIkModifier_alignWorldFromModelUpWithGroundNormal(hkbFootIkModifier* self, const hkbContext* context, const __m128* up, GeneratorOutput* output, float gain);  // 140b0db30: turns the body with the ground
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator
extern "C" RaycastInterfaceSource* DAT_14325bb88;  // asked before the character, if there is one

namespace {

enum BoneFlags : uint32_t { kLocalOutdated = 1,
                            kModelOutdated = 2,
                            kTouched = 4 };  // hkaPose's flags of a bone

template <class T>
__forceinline void Reserve(clib::hkArrayOf<T>* array, int count) {
    if ((array->capacityAndFlags & 0x3FFFFFFF) < count)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, array, count, sizeof(T));
}

template <class T>
__forceinline void Resize(clib::hkArrayOf<T>* array, int count) {
    const int capacity = array->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < count)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, array, count < 2 * capacity ? 2 * capacity : count, sizeof(T));
    array->size = count;
}

__forceinline int RoundUpTo4(int count) { return (count + 3) & ~3; }

// local = parent^-1 * model. Retail has the product of the rotations inline in one place and calls it in the others.
template <bool kInlinedProduct>
__forceinline void SetRelative(hkQsTransformf* local, const hkQsTransformf& parent, const hkQsTransformf& model) {
    const __m128 inverseRotation = hksimd::Conjugate(Vec(parent.rotation));
    const __m128 inverseTranslation = hksimd::Negate(hksimd::RotateByInverse(Vec(parent.rotation), Vec(parent.translation)));
    const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    const __m128 inverseScale = _mm_and_ps(hksimd::FastReciprocal(hksimd::WithW(Vec(parent.scale), _mm_set1_ps(1.0f))), xyz);
    Vec(local->translation) = _mm_add_ps(hksimd::RotateBy(inverseRotation, Vec(model.translation)), inverseTranslation);
    if (kInlinedProduct)
        Vec(local->rotation) = hksimd::MultiplyQuaternions(inverseRotation, Vec(model.rotation));
    else
        hkQuaternion_setMul_a2410(&Vec(local->rotation), &inverseRotation, &Vec(model.rotation));
    Vec(local->scale) = _mm_mul_ps(Vec(model.scale), inverseScale);
}

// hkaPose: the transforms of the bones relative to their parents and to the model; each is computed when it is needed.
struct Pose {
    const hkaSkeleton* skeleton;            // 00
    clib::hkArrayOf<hkQsTransformf> local;  // 08
    clib::hkArrayOf<hkQsTransformf> model;  // 18
    clib::hkArrayOf<uint32_t> flags;        // 28  BoneFlags
    bool isModelInSync;                     // 38
    bool isLocalInSync;                     // 39
    clib::hkArrayOf<float> floats;          // 40

    __forceinline explicit Pose(const hkaSkeleton* skeleton) : skeleton(skeleton) {
        const int kEmpty = 0x80000000;
        local.data = nullptr, local.size = 0, local.capacityAndFlags = kEmpty;
        model.data = nullptr, model.size = 0, model.capacityAndFlags = kEmpty;
        flags.data = nullptr, flags.size = 0, flags.capacityAndFlags = kEmpty;
        isModelInSync = false;
        isLocalInSync = false;
        floats.data = nullptr, floats.size = 0, floats.capacityAndFlags = kEmpty;

        const int bones = skeleton->bones.size;
        Reserve(&model, RoundUpTo4(bones));
        Reserve(&local, RoundUpTo4(bones));
        Reserve(&flags, RoundUpTo4(bones));
        Resize(&model, bones);
        Resize(&local, bones);
        Resize(&flags, bones);
        const int slots = skeleton->floatSlots.size;
        Reserve(&floats, RoundUpTo4(slots));
        const int oldSlots = floats.size;
        Resize(&floats, slots);
        for (int i = oldSlots; i < slots; ++i)
            floats.items[i] = 0.0f;
    }
    __forceinline ~Pose() { hkaPose_dtor(this); }

    __forceinline const hkQsTransformf& Model(int bone) {
        return flags.items[bone] & kModelOutdated ? *hkaPose_calculateBoneModelSpace(this, bone) : model.items[bone];
    }

    template <bool kInlinedProduct>
    __forceinline void UpdateLocal(int bone) {
        const int parent = skeleton->parentIndices.items[bone];
        if (parent == -1)
            local.items[bone] = model.items[bone];
        else
            SetRelative<kInlinedProduct>(&local.items[bone], Model(parent), model.items[bone]);
        flags.items[bone] &= ~kLocalOutdated;
    }

    template <bool kInlinedProduct>
    __forceinline const hkQsTransformf& Local(int bone) {
        if (flags.items[bone] & kLocalOutdated)
            UpdateLocal<kInlinedProduct>(bone);
        return local.items[bone];
    }

    // The bones that hang on it move along.
    __forceinline void SetLocal(int bone, const hkQsTransformf& transform) {
        const int bones = skeleton->bones.size;
        flags.items[bone] |= kTouched;
        for (int child = bone + 1; child < bones; ++child) {
            const int parent = skeleton->parentIndices.items[child];
            if (parent == -1 || !(flags.items[parent] & kTouched))
                continue;
            if (flags.items[child] & kLocalOutdated)
                UpdateLocal<false>(child);
            flags.items[child] |= kTouched;
            isModelInSync = false;
        }
        for (int child = bone + 1; child < bones; ++child) {
            if (flags.items[child] & kTouched)
                flags.items[child] = (flags.items[child] & ~(kModelOutdated | kTouched)) | kModelOutdated;
        }
        local.items[bone] = transform;
        flags.items[bone] = kModelOutdated;
        isModelInSync = false;
    }
};
static_assert(sizeof(Pose) == 0x50 && offsetof(Pose, floats) == 0x40, "hkaPose layout");

// Comparisons that also hold if a number is not one, as in retail.
__forceinline bool IsEqual(float a, float b) { return !(a < b) && !(a > b); }

__forceinline float GainOfStep(float gain, float timeStep) { return IsEqual(gain, 1.0f) ? 1.0f : ScaleGainForTimestep(gain, timeStep); }

__forceinline bool AreBonesInPose(const hkbFootIkModifier* self, int bones) {
    for (int i = 0; i < self->legs.size; ++i) {
        const hkbFootIkModifierLeg& leg = self->legs.items[i];
        if (leg.ankleIndex < 0 || leg.kneeIndex < 0 || leg.hipIndex < 0)
            return false;
        if (leg.ankleIndex >= bones || leg.kneeIndex >= bones || leg.hipIndex >= bones)
            return false;
    }
    return true;
}

// The gains come from the modifier or, if it allows that, from a track of the animation, which also tells how far the
// feet are placed at all.
__forceinline float ChooseGains(const hkbFootIkModifier* self, const GeneratorOutput* output, hkbFootIkGains* gains) {
    const Tracks* tracks = output->tracks;
    const bool hasTrack = tracks->numTracks > kFootIkTrack && tracks->headers[kFootIkTrack].onFraction > 0.0f;
    if (!self->useTrackData) {
        *gains = self->gains;
        return 1.0f;
    }
    if (!hasTrack) {
        *gains = self->gains;
        return 0.0f;
    }
    const float onFraction = tracks->headers[kFootIkTrack].onFraction;
    *gains = *output->Data<hkbFootIkGains>(kFootIkTrack);
    return onFraction;
}

__forceinline hkaFootPlacementIkSolver__Setup& SolverSetup(const hkbFootIkModifierInternalLegData& leg) {
    return static_cast<hkaFootPlacementIkSolver*>(leg.footIkSolver)->setup;
}

__forceinline __m128 CharacterUp(const hkbContext* context, const GeneratorOutput* output) {
    return hksimd::RotateBy(Vec(output->WorldFromModel().rotation), Vec(context->character->setup->data->modelUpMS));
}

__forceinline void ShiftSolverHeights(hkbFootIkModifier* self, float direction) {
    for (int i = 0; i < self->legs.size; ++i) {
        hkaFootPlacementIkSolver__Setup& setup = SolverSetup(self->internalLegData.items[i]);
        setup.maxAnkleHeightMS += direction * self->verticalOffset;
        setup.minAnkleHeightMS += direction * self->verticalOffset;
        setup.originalGroundHeightMS += direction * self->verticalOffset;
    }
}

// Between the largest and the smallest error of the legs.
__forceinline float BiasedError(const hkbFootIkModifier* self, float upDownBias) {
    float largest = self->legs.items[0].verticalError;
    float smallest = largest;
    for (int i = 1; i < self->internalLegData.size; ++i) {
        const float error = self->legs.items[i].verticalError;
        largest = error > largest ? error : largest;
        smallest = error < smallest ? error : smallest;
    }
    return (1.0f - upDownBias) * largest + upDownBias * smallest;
}

// How a is turned against the reference: reference^-1 * a.
__forceinline __m128 RotationFrom(__m128 reference, __m128 a) {
    const __m128 vector = _mm_sub_ps(_mm_add_ps(hksimd::Cross(a, reference), _mm_mul_ps(hksimd::Splat<3>(reference), a)),
                                     _mm_mul_ps(hksimd::Splat<3>(a), reference));
    const __m128 product = _mm_mul_ps(a, reference);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
    const __m128 dot = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return hksimd::WithW(vector, hksimd::Splat<0>(dot));
}

__forceinline float ArcCosine(float x) {
    if (!(fabsf(x) >= 1.0f))
        return acosf(x);
    return x <= 0.0f ? kPi : 0.0f;
}

__forceinline void LimitAnkleAngle(Pose* pose, const hkbFootIkModifierLeg& leg, const hkQsTransformf* referencePose) {
    const hkQsTransformf& reference = referencePose[leg.ankleIndex];
    const hkQsTransformf& local = pose->Local<false>(leg.ankleIndex);
    const float largestAngle = leg.maxAnkleAngleDegrees * kDegreesToRadians;
    __m128 turn = RotationFrom(Vec(reference.rotation), Vec(local.rotation));
    if (!(ArcCosine(fabsf(hksimd::W(turn))) * 2.0f > largestAngle))
        return;
    const float lengthSquared = hksimd::Dot3(turn, turn);
    if (!(hksimd::Sqrt(lengthSquared) > kEpsilon))
        return;
    __m128 axis = hksimd::Scale(turn, hksimd::FastReciprocalSqrt(lengthSquared));
    if (hksimd::W(turn) < 0.0f)
        axis = hksimd::Negate(axis);
    hkQuaternion_setAxisAngle(&turn, &axis, largestAngle);
    hkQsTransformf limited = local;
    Vec(limited.rotation) = hksimd::MultiplyQuaternions(Vec(reference.rotation), turn);
    pose->SetLocal(leg.ankleIndex, limited);
}

}  // namespace

extern "C" void sub_140b0b670(hkbFootIkModifier* self, const hkbContext* context, GeneratorOutput* output) {
    hkaRaycastInterface* raycastInterface = nullptr;
    if (BSIFootIkRaycastInterfaceDB_pInstanceS)
        raycastInterface = BSIFootIkRaycastInterfaceDB_pInstanceS->Find(context->character);
    if (!raycastInterface)
        raycastInterface = hkbCharacter_getRaycastInterface(context->character);
    Vec(self->alignWithGroundRotation) = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    const int bones = output->tracks->numTracks > kPoseTrack ? output->tracks->headers[kPoseTrack].numData : 0;
    if (!self->legs.size || !raycastInterface || !bones)
        return;
    havok::MarkTime("TtFootIkModifier");
    if (!AreBonesInPose(self, bones))
        return;

    hkbFootIkGains gains;
    const float enabled = ChooseGains(self, output, &gains);
    const float timeStep = self->timeStep;
    const float alignGain = GainOfStep(gains.alignWorldFromModelGain, timeStep);
    const float ankleOrientationGain = GainOfStep(gains.ankleOrientationGain, timeStep);
    const float footPlantedGain = GainOfStep(gains.footPlantedGain, timeStep);
    const float footRaisedGain = GainOfStep(gains.footRaisedGain, timeStep);
    const float footUnlockGain = GainOfStep(gains.footUnlockGain, timeStep);
    const float groundAscendingGain = GainOfStep(gains.groundAscendingGain, timeStep);
    const float groundDescendingGain = GainOfStep(gains.groundDescendingGain, timeStep);
    const float hipOrientationGain = GainOfStep(gains.hipOrientationGain, timeStep);
    const float onOffGain = GainOfStep(gains.onOffGain, timeStep);
    const float feedbackGain = GainOfStep(gains.worldFromModelFeedbackGain, timeStep);
    // On while the fraction is 1 or grows.
    const bool isPlacementOn = IsEqual(enabled, 1.0f) || (!IsEqual(enabled, 0.0f) && enabled - self->prevIsFootIkEnabled > 0.0f);
    self->prevIsFootIkEnabled = enabled;

    const hkaSkeleton* skeleton = context->character->setup->animationSkeleton;
    const bool wasSetUp = self->isSetUp;
    if (!wasSetUp)
        hkbFootIkModifier_setup(self, context, skeleton);
    Pose pose(skeleton);
    hkbGeneratorOutputUtils_getPoseLocalSpace(output, skeleton, hkaPose_accessUnsyncedPoseLocalSpace(&pose)->items);

    __m128 up = self->useCharacterUpVector ? CharacterUp(context, output) : *hkbContext_getWorldUpWS(context);
    const __m128 modelUp = hksimd::RotateByInverse(Vec(output->WorldFromModel().rotation), up);
    const float verticalOffset = self->verticalOffset;
    __m128& rootTranslation = Vec(hkaPose_accessBoneLocalSpace(&pose, 0)->translation);
    rootTranslation = _mm_add_ps(hksimd::Scale(modelUp, verticalOffset), rootTranslation);
    ShiftSolverHeights(self, 1.0f);

    self->errorOut = BiasedError(self, gains.errorUpDownBias);
    if (feedbackGain > 0.0f) {
        Vec(self->errorOutTranslation) = hksimd::Scale(up, self->errorOut * feedbackGain);
        __m128& translation = Vec(output->WorldFromModel().translation);
        translation = _mm_add_ps(translation, Vec(self->errorOutTranslation));
    }
    if (self->legs.size > 2 && self->isGroundPositionValid)
        hkbFootIkModifier_alignWorldFromModelUpWithGroundNormal(self, context, &up, output, alignGain);
    if (self->useCharacterUpVector)
        up = CharacterUp(context, output);

    for (int i = 0; i < self->legs.size; ++i) {
        hkbFootIkModifierLeg& leg = self->legs.items[i];
        if (!leg.isOriginalAnkleTransformMSSet)
            leg.originalAnkleTransformMS = pose.Model(leg.ankleIndex);
    }
    hkbFootIkModifier_alignWithGround(self, context, output, &pose, &up, hipOrientationGain);

    SolverInput input;
    hkaFootPlacementIkSolver_Input_ctor(&input);
    input.raycastInterface = raycastInterface;
    input.worldFromModel = output->WorldFromModel();
    input.footPlantedGain = footPlantedGain;
    input.footRaisedGain = footRaisedGain;
    input.footUnlockGain = footUnlockGain;
    input.groundAscendingGain = groundAscendingGain;
    input.groundDescendingGain = groundDescendingGain;
    input.onOffGain = onOffGain;
    input.footPlacementOn = isPlacementOn;
    input.useCollisionFilterInfo = true;
    input.collisionFilterInfo = self->collisionFilterInfo;

    for (int i = 0; i < self->legs.size; ++i) {
        hkbFootIkModifierLeg& leg = self->legs.items[i];
        hkbFootIkModifierInternalLegData& legData = self->internalLegData.items[i];
        hkaFootPlacementIkSolver__Setup& setup = SolverSetup(legData);
        input.originalAnkleTransformMS = leg.originalAnkleTransformMS;
        Vec(setup.worldUpDirectionWS) = up;
        SolverOutput solved;
        hkaFootPlacementIkSolver_doFootPlacement(legData.footIkSolver, &input, &solved, &pose);
        leg.verticalError = solved.verticalError;
        leg.hitSomething = solved.hitSomething;
        if (solved.hitSomething)
            leg.verticalError = solved.verticalError + self->verticalOffset;
        const float ankleHeight = hksimd::Dot3(Vec(setup.modelUpDirectionMS), Vec(input.originalAnkleTransformMS.translation));
        leg.isPlantedMS = !(ankleHeight >= leg.footPlantedAnkleHeightMS);
        leg.isOriginalAnkleTransformMSSet = false;

        if (alignGain > 0.0f) {
            // The ground is under the ankle, at the height of the body and the leg's error.
            __m128& ground = Vec(legData.groundPosition);
            ground = Vec(pose.Model(leg.ankleIndex).translation);
            hkVector4_setTransformedPos_a7390(&ground, &output->WorldFromModel(), &ground);
            ground = _mm_sub_ps(ground, hksimd::Scale(up, hksimd::Dot3(ground, up)));
            const float height = hksimd::Dot3(Vec(output->WorldFromModel().translation), up) + leg.verticalError;
            ground = _mm_add_ps(hksimd::Scale(up, height), ground);
            self->isGroundPositionValid = true;
        }
        if (wasSetUp) {
            const hkQsTransformf& local = pose.Local<true>(leg.ankleIndex);
            __m128 rotation;
            hkQuaternion_setSlerp(&rotation, &Vec(leg.prevAnkleRotLS), &Vec(local.rotation), ankleOrientationGain);
            hkQsTransformf smoothed = local;
            Vec(smoothed.rotation) = rotation;
            pose.SetLocal(leg.ankleIndex, smoothed);
        }
        LimitAnkleAngle(&pose, leg, skeleton->referencePose.items);
        leg.prevAnkleRotLS = pose.Local<false>(leg.ankleIndex).rotation;
    }

    ShiftSolverHeights(self, -1.0f);
    hkString_memCpy(output->Data<hkQsTransformf>(kPoseTrack), hkaPose_getSyncedPoseLocalSpace(&pose)->items, static_cast<uint32_t>(bones * sizeof(hkQsTransformf)));
    hkbGeneratorOutput_setAllPoseBonesValid(output);
    havok::MarkTime("Et");
}
