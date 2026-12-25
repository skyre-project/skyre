// name: hkbHandIkModifier::modify  // src: LE_MAP (matched by vtable slot 0x17 of hkbHandIkModifier) / FO4_PDB (?modify@hkbHandIkModifier@@UEAAXAEBVhkbContext@@AEAVhkbGeneratorOutput@@@Z)
// sub_140b11b00: Moves the arms of the pose towards the targets of the hand IK controls tracks. The pose track is put into a pose of the
// character's skeleton; for every hand whose shoulder, elbow and wrist are in the pose, the hand's control track (if it is on) gives
// new targets: position and rotation (from world into model space) and the normal of the back of the hand; then the arm is solved
// for the position (140b12700) and the hand turned for the normal (140b13000), each as far as the blend curve of its on-fraction
// says, and the shoulder's and elbow's siblings keep their rotation relative to them. The pose goes back into the track.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_array_copy.h"
#include "havok_b_pose.h"
#include "havok_generator_output.h"
#include "havok_object.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "types/hkbHandIkControlData.h"
#include "types/hkbHandIkModifier.h"
#include "types/hkbHandIkModifierHand.h"

using namespace hksimd;

namespace {
struct FullPose {  // hkaPose with its float slots  // src: HAVOK_SDK (m_floatSlotValues)
    havok::Pose pose;                        // 00
    clib::hkArrayOf<float> floatSlotValues;  // 40
};
static_assert(offsetof(FullPose, floatSlotValues) == 0x40 && sizeof(FullPose) == 0x50, "hkaPose layout");

struct InternalHandData {  // hkbHandIkModifier::InternalHandData  src: HAVOK_SDK (names; 2013.1 Behavior header)
    clib::hkVector4f currentTargetMS;             // 00
    clib::hkQuaternionf currentTargetRotationMS;  // 10
    clib::hkVector4f currentTargetHandNormalMS;   // 20
    uint8_t localFrameHandle[0x30];               // 30 hkbHandle
    float currentPositionOnFraction;              // 60
    float targetPositionOnFraction;               // 64
    float currentNormalOnFraction;                // 68
    float targetNormalOnFraction;                 // 6C
    float fadeInDuration;                         // 70
    float fadeOutDuration;                        // 74
    float previousTrackOnFraction;                // 78
    uint8_t pad7C[4];
};
static_assert(sizeof(InternalHandData) == 0x80, "hkbHandIkModifier::InternalHandData layout");

constexpr int kHandIkControlsTrack = 13;  // the control track of the first hand; one per hand

// The arrays of an hkaPose as hkArray.
__forceinline clib::hkArrayOf<clib::hkQsTransformf>& LocalArray(havok::Pose& pose) { return *(clib::hkArrayOf<clib::hkQsTransformf>*)&pose.localPose; }
__forceinline clib::hkArrayOf<clib::hkQsTransformf>& ModelArray(havok::Pose& pose) { return *(clib::hkArrayOf<clib::hkQsTransformf>*)&pose.modelPose; }
__forceinline clib::hkArrayOf<unsigned>& FlagArray(havok::Pose& pose) { return *(clib::hkArrayOf<unsigned>*)&pose.boneFlags; }

template <int kElementBytes, class Array>
__forceinline void ReserveAtLeast(Array& array, int count) {
    if ((array.capacityAndFlags & havok::kArrayCapacityMask) < count) hkArrayUtil_reserve(havok::ContainerHeap(), &array, count, kElementBytes);
}
// hkArray::setSize: grows to at least twice the capacity.
template <int kElementBytes, class Array>
__forceinline void SetSize(Array& array, int count) {
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count) hkArrayUtil_reserve(havok::ContainerHeap(), &array, count < 2 * capacity ? 2 * capacity : count, kElementBytes);
    array.size = count;
}

// hkaPose::hkaPose(const hkaSkeleton*), as inlined.
__forceinline void ConstructPose(FullPose& full, const hkaSkeleton* skeleton) {
    havok::Pose& pose = full.pose;
    pose.skeleton = skeleton;
    havok::InitArray(LocalArray(pose));
    havok::InitArray(ModelArray(pose));
    havok::InitArray(FlagArray(pose));
    pose.isModelInSync = false;
    pose.isLocalInSync = false;
    havok::InitArray(full.floatSlotValues);
    const int numBones = skeleton->bones.size;
    const int reserved = (numBones + 3) & ~3;
    ReserveAtLeast<0x30>(ModelArray(pose), reserved);
    ReserveAtLeast<0x30>(LocalArray(pose), reserved);
    ReserveAtLeast<4>(FlagArray(pose), reserved);
    SetSize<0x30>(ModelArray(pose), numBones);
    SetSize<0x30>(LocalArray(pose), numBones);
    SetSize<4>(FlagArray(pose), numBones);
    const int numFloats = skeleton->floatSlots.size;
    ReserveAtLeast<4>(full.floatSlotValues, (numFloats + 3) & ~3);
    const int capacity = full.floatSlotValues.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numFloats)
        hkArrayUtil_reserve(havok::ContainerHeap(), &full.floatSlotValues, numFloats < 2 * capacity ? 2 * capacity : numFloats, 4);
    float* added = full.floatSlotValues.items + full.floatSlotValues.size;
    for (int i = numFloats - full.floatSlotValues.size; i > 0; --i) *added++ = 0.0f;
    full.floatSlotValues.size = numFloats;
}

// x + y + z + w, added as two pairs.
__forceinline __m128 Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
    return Splat<0>(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}
// The rotation from a to b: conjugate(a) * b (hkQuaternion::setInverseMul).
__forceinline __m128 InverseMul(__m128 a, __m128 b) {
    const __m128 vector = _mm_sub_ps(_mm_add_ps(Cross(b, a), _mm_mul_ps(Splat<3>(a), b)), _mm_mul_ps(Splat<3>(b), a));
    return WithW(vector, Dot4(b, a));
}
// a * conjugate(b) (hkQuaternion::setMulInverse).
__forceinline __m128 MulInverse(__m128 a, __m128 b) {
    const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(b, a), _mm_mul_ps(Splat<3>(a), b)), _mm_mul_ps(Splat<3>(b), a));
    return WithW(vector, Dot4(a, b));
}
}  // namespace

extern "C" clib::hkArrayOf<clib::hkQsTransformf>* hkaPose_getSyncedPoseLocalSpace(FullPose* pose);  // 140a9f0e0: hkaPose::getSyncedPoseLocalSpace
extern "C" clib::hkArrayOf<clib::hkQsTransformf>* hkaPose_accessSyncedPoseLocalSpace(FullPose* pose);  // 140aa0070: hkaPose::accessSyncedPoseLocalSpace
extern "C" clib::hkArrayOf<clib::hkQsTransformf>* hkaPose_accessUnsyncedPoseLocalSpace(FullPose* pose);  // 140aa00d0: hkaPose::accessUnsyncedPoseLocalSpace
extern "C" void hkbGeneratorOutputUtils_getPoseLocalSpace(havok::GeneratorOutput* output, const hkaSkeleton* skeleton, clib::hkQsTransformf* poseOut);  // 140ad87b0: the pose track into a pose
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(havok::GeneratorOutput* output);  // 140ad84b0
extern "C" void hkaPose_dtor(FullPose* pose);  // 140ad6f80: ~hkaPose
extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);  // 140aa5f70: hkString::memCpy
extern "C" float hkbBlendCurveUtils_blendParameterToWeight(int curve, float t);  // 140ad7280: hkbBlendCurveUtils::applyBlendCurve
extern "C" void sub_140b12700(hkbHandIkModifier* self, int hand, float positionOnFraction, float rotationOnFraction, float onFraction,
                              const clib::hkVector4f* targetMS, const clib::hkQuaternionf* targetRotationMS, FullPose* pose);  // the arm IK
extern "C" void hkbHandIkModifier_AlignHandToNormal(hkbHandIkModifier* self, int hand, float onFraction, const clib::hkVector4f* normalMS,
                                                    const clib::hkQsTransformf* worldFromModel, FullPose* pose);  // turns the hand for the normal

extern "C" void sub_140b11b00(hkbHandIkModifier* self /* src: FO4_PDB */, const hkbContext* context /* src: FO4_PDB */,
                              havok::GeneratorOutput* output /* src: FO4_PDB */) {
    havok::MarkTime("TtHandIkModifier");
    havok::Tracks* tracks = output->tracks;
    if (tracks->numTracks <= havok::kPoseTrack) return;
    const int numPoseBones = tracks->headers[havok::kPoseTrack].numData;
    if (!numPoseBones) return;

    const hkaSkeleton* skeleton = context->character->setup->animationSkeleton;
    FullPose pose;
    ConstructPose(pose, skeleton);
    hkbGeneratorOutputUtils_getPoseLocalSpace(output, skeleton, hkaPose_accessUnsyncedPoseLocalSpace(&pose)->items);

    for (int i = 0; i < self->hands.size; ++i) {
        const int wrist = self->hands.items[i].wristIndex;
        const int elbow = self->hands.items[i].elbowIndex;
        const int shoulder = self->hands.items[i].shoulderIndex;
        if (wrist < 0 || elbow < 0 || shoulder < 0 || wrist >= numPoseBones || elbow >= numPoseBones || shoulder >= numPoseBones) continue;
        InternalHandData* data = (InternalHandData*)self->internalHandData.items + i;

        // the targets from the control track
        tracks = output->tracks;
        const int track = kHandIkControlsTrack + i;
        if (tracks->numTracks > track && !(tracks->headers[track].onFraction <= 0.0f)) {  // a NaN fraction counts as on
            const hkbHandIkControlData* control = (const hkbHandIkControlData*)((char*)tracks + tracks->headers[track].dataOffset);
            const float* onFraction = &tracks->headers[track].onFraction;
            if (*onFraction >= data->previousTrackOnFraction) {
                data->targetPositionOnFraction = control->transformOnFraction;
                data->targetNormalOnFraction = control->normalOnFraction;
                data->fadeInDuration = control->fadeInDuration;
                data->fadeOutDuration = control->fadeOutDuration;
                const float w = W(Vec(control->targetPosition));
                const __m128 position = Vec(control->targetPosition);
                const __m128 rotation = Vec(control->targetRotation);
                if (w > 0.0f) {
                    const clib::hkQsTransformf* worldFromModel = output->tracks->WorldFromModel();
                    const __m128 point = _mm_mul_ps(position, Splat<0>(_mm_set_ss(1.0f / w)));
                    const __m128 inverse = Conjugate(Vec(worldFromModel->rotation));
                    Vec(data->currentTargetMS) =
                        _mm_sub_ps(RotateBy(inverse, point), RotateByInverse(Vec(worldFromModel->rotation), Vec(worldFromModel->translation)));
                    Vec(data->currentTargetRotationMS) = MultiplyQuaternions(inverse, rotation);
                }
                __m128 normal = Vec(control->targetNormal);
                const __m128 squared = _mm_mul_ps(normal, normal);
                const __m128 lengthSquared = Splat<0>(_mm_set_ss(Z(squared) + (Y(squared) + X(squared))));
                if (_mm_movemask_ps(Splat<0>(_mm_sub_ps(_mm_setzero_ps(), lengthSquared))) & 1)
                    normal = _mm_mul_ps(normal, Splat<0>(FastReciprocalSqrt(lengthSquared)));
                Vec(data->currentTargetHandNormalMS) = RotateByInverse(Vec(output->tracks->WorldFromModel()->rotation), normal);
            } else {
                data->targetPositionOnFraction = 0.0f;
                data->targetNormalOnFraction = 0.0f;
            }
            data->previousTrackOnFraction = *onFraction;
        } else {
            data->targetPositionOnFraction = 0.0f;
            data->targetNormalOnFraction = 0.0f;
        }

        // the rotations of the siblings relative to the shoulder and the elbow, kept through the IK
        __m128 shoulderToSibling = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        __m128 elbowToSibling = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        if (self->hands.items[i].shoulderSiblingIndex >= 0) {
            const clib::hkQsTransformf* sibling = &hkaPose_getSyncedPoseLocalSpace(&pose)->items[self->hands.items[i].shoulderSiblingIndex];
            shoulderToSibling = InverseMul(Vec(sibling->rotation), Vec(hkaPose_getSyncedPoseLocalSpace(&pose)->items[shoulder].rotation));
        }
        if (self->hands.items[i].elbowSiblingIndex >= 0) {
            const clib::hkQsTransformf* sibling = &hkaPose_getSyncedPoseLocalSpace(&pose)->items[self->hands.items[i].elbowSiblingIndex];
            elbowToSibling = InverseMul(Vec(sibling->rotation), Vec(hkaPose_getSyncedPoseLocalSpace(&pose)->items[elbow].rotation));
        }

        if (data->currentPositionOnFraction > 0.0f) {
            const float amount = hkbBlendCurveUtils_blendParameterToWeight(self->fadeInOutCurve, data->currentPositionOnFraction);
            sub_140b12700(self, i, amount, amount, amount, &data->currentTargetMS, &data->currentTargetRotationMS, &pose);
        }
        if (data->currentNormalOnFraction > 0.0f) {
            const float amount = hkbBlendCurveUtils_blendParameterToWeight(self->fadeInOutCurve, data->currentNormalOnFraction);
            hkbHandIkModifier_AlignHandToNormal(self, i, amount, &data->currentTargetHandNormalMS, output->tracks->WorldFromModel(), &pose);
        }

        if (self->hands.items[i].shoulderSiblingIndex >= 0) {
            const __m128 rotation = MulInverse(Vec(hkaPose_getSyncedPoseLocalSpace(&pose)->items[shoulder].rotation), shoulderToSibling);
            Vec(hkaPose_accessSyncedPoseLocalSpace(&pose)->items[self->hands.items[i].shoulderSiblingIndex].rotation) = rotation;
        }
        if (self->hands.items[i].elbowSiblingIndex >= 0) {
            const __m128 rotation = MulInverse(Vec(hkaPose_getSyncedPoseLocalSpace(&pose)->items[elbow].rotation), elbowToSibling);
            Vec(hkaPose_accessSyncedPoseLocalSpace(&pose)->items[self->hands.items[i].elbowSiblingIndex].rotation) = rotation;
        }
    }

    tracks = output->tracks;
    hkString_memCpy((char*)tracks + tracks->headers[havok::kPoseTrack].dataOffset, hkaPose_getSyncedPoseLocalSpace(&pose)->items, 0x30 * numPoseBones);
    hkbGeneratorOutput_setAllPoseBonesValid(output);
    havok::MarkTime("Et");
    hkaPose_dtor(&pose);
}
