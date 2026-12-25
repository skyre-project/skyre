// name: hkbHandIkDriver::doHandIk  // src: LE_MAP (FO4_PDB ?doHandIk@hkbHandIkDriver@@QEAAXAEBVhkbContext@@AEAVhkbGeneratorOutput@@...M_N@Z; the SE build has no pointer map argument: context, output, timestep, fixup)
// sub_140af9bc0: The hand IK of a character for one step. With the character's hand IK info valid for its skeleton and a pose
// in the output, the output's pose is taken into an hkaPose and, for every hand whose bones are in it, the hand's
// controls track decides the targets: a handle (followed through hkbHandIkDriver's handle update) or a position and
// rotation given in the world, and a normal for the back of the hand, all taken into the space of the model. Outside
// the fix-up pass, the on-fractions fade towards those of the track (over the fade-in and fade-out times); in the
// fix-up pass only the controls that ask for it act, at full strength. The arm is then solved and the hand turned,
// with the shoulder's and elbow's sibling bones (twist bones) kept where they were relative to them, and the pose
// goes back into the output. A hand that ends with no fraction has its data cleared.
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "havok_b_pose.h"
#include "havok_generator_output.h"
#include "havok_hand_ik_driver.h"
#include "havok_object.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "types/hkbHandIkControlData.h"
#include "types/hkbHandIkDriver.h"
#include "types/hkbHandIkDriverInfo.h"
#include "types/hkbHandIkDriverInfoHand.h"
#include "global_names.h"  // global names

using namespace hksimd;
using namespace havok;
using namespace havok::handik;

extern "C" char DAT_1419ba510[];  // the identity quaternion (0, 0, 0, 1)
extern "C" char DAT_1419ba670[];  // the zero vector
extern "C" char DAT_1419ba810[];  // the identity quaternion, hkQuaternion's constant

namespace {
// Skyrim's build has three tracks more before the hand IK controls than the 2013 SDK (where they start at 14).
constexpr int kHandIkControlsTrack0 = 17;  // src: GUESS (confidence: high) (the tracks this function reads: one per hand of the info)

struct PoseWithFloatSlots {  // hkaPose as this build has it: the float slot values after the bones
    havok::Pose pose;                        // 00
    clib::hkArrayOf<float> floatSlotValues;  // 40  src: HAVOK_SDK (hkaPose::m_floatSlotValues)
};
static_assert(offsetof(PoseWithFloatSlots, floatSlotValues) == 0x40 && sizeof(PoseWithFloatSlots) == 0x50, "hkaPose layout");

struct ErrorString {  // what hkbHandIkDriverInfo::isValid writes its complaint into
    unsigned char storage[0x10];
};
}  // namespace

extern "C" void hkStringPtr_ctor_a76c0(ErrorString* string);  // 140aa76c0: the string's constructor
extern "C" void hkStringPtr_dtor(ErrorString* string);  // 140aa77d0: the string's destructor
extern "C" bool hkbHandIkDriverInfo_isValid(const hkbHandIkDriverInfo* info, const hkaSkeleton* skeleton, ErrorString* error);  // 140b1e9b0: hkbHandIkDriverInfo::isValid
extern "C" void hkbHandIkDriver_resetInternal(hkbHandIkDriver* self, const hkbContext* context, const hkbHandIkDriverInfo* info);  // 140afac10: resetInternal
extern "C" clib::hkQsTransformf** hkaPose_accessUnsyncedPoseLocalSpace(havok::Pose* pose);  // 140aa00d0: hkaPose::accessUnsyncedPoseLocalSpace
extern "C" void hkbGeneratorOutputUtils_getPoseLocalSpace(GeneratorOutput* output, const hkaSkeleton* skeleton, clib::hkQsTransformf* localPose);  // 140ad87b0: the output's pose into a local pose
extern "C" clib::hkQsTransformf** hkaPose_getSyncedPoseLocalSpace(havok::Pose* pose);  // 140a9f0e0: hkaPose::getSyncedPoseLocalSpace
extern "C" clib::hkQsTransformf** hkaPose_accessSyncedPoseLocalSpace(havok::Pose* pose);  // 140aa0070: hkaPose::accessSyncedPoseLocalSpace
extern "C" void hkaPose_dtor(havok::Pose* pose);  // 140ad6f80: ~hkaPose
// The hand's target handle followed: its transform in the world into the hand's data (handleTransformWS).
extern "C" void sub_140afbaa0(hkbHandIkDriver* self, const hkbContext* context, GeneratorOutput* output, const hkbHandIkDriverInfo* info,
                              const hkbHandIkControlData* control, InternalHandData* hand, float timestep);
extern "C" void hkRotation_set(float* rotation, const float* quaternion);  // 140aa3f40: hkRotation::set
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* aTb, const __m128* worldFromA, const __m128* worldFromB);  // 140aa4460: hkTransform::setMulInverseMul
extern "C" void hkQuaternion_set(__m128* quaternion, const clib::hkMatrix3f* rotation);  // 140aa4730: hkQuaternion::set
extern "C" float hkbBlendCurveUtils_blendParameterToWeight(int curve, float t);  // 140ad7280: hkbBlendCurveUtils::applyBlendCurve
extern "C" void hkbHandIkDriver_doArmIKModelSpace(hkbHandIkDriver* self, int handIndex, float firstJointGain, float secondJointGain, float endJointGain,
                                                  const __m128* targetPositionMS, const __m128* targetRotationMS, const hkbHandIkDriverInfo* info,
                                                  havok::Pose* pose);  // doArmIKModelSpace
extern "C" void hkbHandIkDriver_orientHand(hkbHandIkDriver* self, int handIndex, float fraction, const __m128* targetNormal, const void* worldFromModel,
                                           const hkbHandIkDriverInfo* info, havok::Pose* pose);  // orientHand
extern "C" void hkString_memCpy(void* destination, const void* source, int bytes);  // 140aa5f70: hkString::memCpy
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(GeneratorOutput* output);  // 140ad84b0: the output's pose marked as set

namespace {
__forceinline bool TrackActive(const Tracks* tracks, int track) {
    return track < tracks->numTracks && tracks->headers[track].onFraction > 0.0f;
}

// v scaled to length 1 when it is longer than 0.
__forceinline __m128 NormalizedIfLong(__m128 v) {
    const __m128 lengthSquared = _mm_set1_ps(Dot3(v, v));
    if (_mm_movemask_ps(Splat<0>(_mm_sub_ps(_mm_setzero_ps(), lengthSquared))) & 1) v = _mm_mul_ps(v, Splat<0>(FastReciprocalSqrt(lengthSquared)));
    return v;
}

// The four-lane dot product of two quaternions.
__forceinline __m128 Dot4(__m128 a, __m128 b) {
    const __m128 products = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    return Splat<0>(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}
// hkQuaternion::setInverseMul: a^-1 b.
__forceinline __m128 InverseMultiply(__m128 a, __m128 b) {
    const __m128 vector = _mm_sub_ps(_mm_add_ps(Cross(b, a), _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    return WithW(vector, Dot4(b, a));
}
// hkQuaternion::setMulInverse: a b^-1.
__forceinline __m128 MultiplyInverse(__m128 a, __m128 b) {
    const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(b, a), _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    return WithW(vector, Dot4(b, a));
}

// The hand's handle transform (in the world) in the space of the model.
__forceinline void HandleInModel(GeneratorOutput* output, const InternalHandData& hand, __m128* position, __m128* rotation) {
    const clib::hkQsTransformf* worldFromModelQs = output->tracks->WorldFromModel();
    clib::hkTransformf worldFromModel;
    Vec(worldFromModel.translation) = Vec(worldFromModelQs->translation);
    hkRotation_set((float*)&worldFromModel.rotation, (const float*)&worldFromModelQs->rotation);
    clib::hkTransformf modelFromHandle;
    hkTransform_setMulInverseMul_a4460((__m128*)&modelFromHandle, (const __m128*)&worldFromModel, (const __m128*)hand.handleTransformWS);
    *position = Vec(modelFromHandle.translation);
    hkQuaternion_set(rotation, &modelFromHandle.rotation);
}

// A normal in the world, made of length 1, in the space of the model.
__forceinline __m128 NormalInModel(GeneratorOutput* output, const hkbHandIkControlData* control) {
    const __m128 normal = NormalizedIfLong(Vec(control->targetNormal));
    return RotateByInverse(Vec(output->tracks->WorldFromModel()->rotation), normal);
}

// A fraction moved towards its target, by the time step over the fade-in (up) or fade-out (down) time; at once without one.
__forceinline void Fade(float& fraction, float target, float timestep, float fadeIn, float fadeOut) {
    const float current = fraction;
    const float change = target - current;
    if (change > 0.0f) {
        if (fadeIn == 0.0f) {
            fraction = target;
        } else {
            const float faded = timestep / fadeIn + current;
            fraction = faded < target ? faded : target;
        }
    } else if (change < 0.0f) {
        if (fadeOut == 0.0f) {
            fraction = target;
        } else {
            const float faded = current - timestep / fadeOut;
            fraction = faded > target ? faded : target;
        }
    }
}

__forceinline void ClearHandle(HandleRaw& handle) {
    handle.frame = nullptr;
    handle.rigidBody = nullptr;
    handle.character = nullptr;
    handle.animationBoneIndex = -1;
}

// The hand's data back to nothing: the handle transform the identity, no targets, no fractions.
__forceinline void ClearHand(InternalHandData& hand) {
    __m128* transform = (__m128*)hand.handleTransformWS;
    transform[0] = transform[1] = transform[2] = _mm_setzero_ps();
    hand.handleTransformWS[0].x = 1.0f;
    hand.handleTransformWS[1].y = 1.0f;
    hand.handleTransformWS[2].z = 1.0f;
    transform[3] = _mm_setzero_ps();
    Vec(hand.targetPositionMS) = _mm_setzero_ps();
    Vec(hand.targetRotationMS) = *(const __m128*)kVec4_0_0_0_1_copy2;
    Vec(hand.targetHandNormalMS) = _mm_setzero_ps();
    ClearHandle(hand.targetHandle);
    hand.transformOnFraction = 0.0f;
    hand.normalOnFraction = 0.0f;
    hand.fadeInDuration = 0.0f;
    hand.fadeOutDuration = 0.0f;
    hand.previousTrackOnFraction = 0.0f;
    hand.smoothlyChangingHandles = false;
}

// hkArray::reserve, hkArray::setSize: the capacity grows to at least twice the old one.
template <int kElementBytes, class T>
__forceinline void ReserveExactly(clib::hkArrayOf<T>& array, int count) {
    if ((array.capacityAndFlags & kArrayCapacityMask) < count) hkArrayUtil_reserve(ContainerHeap(), &array, count, kElementBytes);
}
template <int kElementBytes, class T>
__forceinline void SetSize(clib::hkArrayOf<T>& array, int count) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < count) hkArrayUtil_reserve(ContainerHeap(), &array, count < 2 * capacity ? 2 * capacity : count, kElementBytes);
    array.size = count;
}
template <class T>
__forceinline void EmptyArray(clib::hkArrayOf<T>& array) {
    array.data = nullptr;
    array.size = 0;
    array.capacityAndFlags = (int)0x80000000;  // DONT_DEALLOCATE
}

// hkaPose::hkaPose(skeleton): room for the bones rounded up to four, then as many as the skeleton has, the float slots zero.
__forceinline void ConstructPose(PoseWithFloatSlots& full, const hkaSkeleton* skeleton) {
    havok::Pose& pose = full.pose;
    pose.skeleton = skeleton;
    clib::hkArrayOf<clib::hkQsTransformf>& local = *(clib::hkArrayOf<clib::hkQsTransformf>*)&pose.localPose;
    clib::hkArrayOf<clib::hkQsTransformf>& model = *(clib::hkArrayOf<clib::hkQsTransformf>*)&pose.modelPose;
    clib::hkArrayOf<unsigned>& flags = *(clib::hkArrayOf<unsigned>*)&pose.boneFlags;
    EmptyArray(local);
    EmptyArray(model);
    EmptyArray(flags);
    pose.isModelInSync = false;
    pose.isLocalInSync = false;
    EmptyArray(full.floatSlotValues);
    const int numBones = skeleton->bones.size;
    const int rounded = (numBones + 3) & ~3;
    ReserveExactly<0x30>(model, rounded);
    ReserveExactly<0x30>(local, rounded);
    ReserveExactly<4>(flags, rounded);
    SetSize<0x30>(model, numBones);
    SetSize<0x30>(local, numBones);
    SetSize<4>(flags, numBones);
    const int numSlots = skeleton->floatSlots.size;
    ReserveExactly<4>(full.floatSlotValues, (numSlots + 3) & ~3);
    const int capacity = full.floatSlotValues.capacityAndFlags & kArrayCapacityMask;
    if (capacity < numSlots)
        hkArrayUtil_reserve(ContainerHeap(), &full.floatSlotValues, numSlots < 2 * capacity ? 2 * capacity : numSlots, 4);
    float* added = full.floatSlotValues.items + full.floatSlotValues.size;
    for (int left = numSlots - full.floatSlotValues.size; left > 0; --left) *added++ = 0.0f;
    full.floatSlotValues.size = numSlots;
}
}  // namespace

extern "C" void sub_140af9bc0(hkbHandIkDriver* self /* src: LE_MAP */, const hkbContext* context /* src: LE_MAP */,
                              GeneratorOutput* output /* src: LE_MAP */, float timestep /* src: LE_MAP */, bool isFixup /* src: HAVOK_SDK (fixup) */) {
    const hkbHandIkDriverInfo* info = context->character->setup->data->handIkDriverInfo;
    if (!info || output->tracks->numTracks <= kHandIkControlsTrack0) return;
    MarkTime("TtHandIkDriver");
    const int numPoseBones = output->tracks->NumPoseTransforms();
    const int numHands = info->hands.size;
    ErrorString error;
    hkStringPtr_ctor_a76c0(&error);
    if (numPoseBones && numHands && hkbHandIkDriverInfo_isValid(info, context->character->setup->animationSkeleton, &error)) {
        Driver* const driver = (Driver*)self;
        if (!driver->isSetUp) hkbHandIkDriver_resetInternal(self, context, info);
        const hkaSkeleton* skeleton = context->character->setup->animationSkeleton;
        PoseWithFloatSlots full;
        ConstructPose(full, skeleton);
        havok::Pose* const pose = &full.pose;
        hkbGeneratorOutputUtils_getPoseLocalSpace(output, skeleton, *hkaPose_accessUnsyncedPoseLocalSpace(pose));

        for (int handIndex = 0; handIndex < info->hands.size; ++handIndex) {
            const hkbHandIkDriverInfoHand& hand = info->hands.items[handIndex];
            const int shoulder = hand.shoulderIndex;
            const int elbow = hand.elbowIndex;
            if (hand.wristIndex >= numPoseBones || elbow >= numPoseBones || shoulder >= numPoseBones) continue;
            InternalHandData& data = driver->internalHandData.items[handIndex];
            __m128 targetRotation = *(const __m128*)kVec4_0_0_0_1_copy3;
            __m128 targetPosition = *(const __m128*)kVec4_Zero_copy2;
            __m128 targetNormal = *(const __m128*)kVec4_Zero_copy2;
            float transformFraction = 0.0f;
            float normalFraction = 0.0f;

            const int track = kHandIkControlsTrack0 + handIndex;
            if (output->tracks->numTracks > track && TrackActive(output->tracks, track)) {
                const hkbHandIkControlData* control = output->tracks->Data<hkbHandIkControlData>((TrackIndex)track);
                const TrackHeader& header = output->tracks->headers[track];
                const HandleRaw* handle = (const HandleRaw*)control->targetHandle;
                if (isFixup) {
                    if (control->fixUp) {
                        if (handle && (handle->rigidBody || handle->character) && data.transformOnFraction == 1.0f) {
                            sub_140afbaa0(self, context, output, info, control, &data, timestep);
                            HandleInModel(output, data, &targetPosition, &targetRotation);
                            transformFraction = data.transformOnFraction;
                        }
                        if (data.normalOnFraction == 1.0f) {
                            normalFraction = data.normalOnFraction;
                            targetNormal = NormalInModel(output, control);
                        }
                    }
                } else {
                    if (!(header.onFraction < data.previousTrackOnFraction)) {
                        data.fadeInDuration = control->fadeInDuration;
                        data.fadeOutDuration = control->fadeOutDuration;
                        normalFraction = control->normalOnFraction;
                        if (handle) {
                            if (handle->rigidBody || handle->character) {
                                sub_140afbaa0(self, context, output, info, control, &data, timestep);
                                HandleInModel(output, data, &Vec(data.targetPositionMS), &Vec(data.targetRotationMS));
                                transformFraction = control->transformOnFraction;
                            }
                        } else if (control->targetPosition.w > 0.0f) {  // a target in the world
                            const clib::hkQsTransformf* worldFromModel = output->tracks->WorldFromModel();
                            const __m128 modelFromWorld = Conjugate(Vec(worldFromModel->rotation));
                            const __m128 modelFromWorldOffset = Negate(RotateByInverse(Vec(worldFromModel->rotation), Vec(worldFromModel->translation)));
                            Vec(data.targetPositionMS) = _mm_add_ps(RotateBy(modelFromWorld, Vec(control->targetPosition)), modelFromWorldOffset);
                            Vec(data.targetRotationMS) = MultiplyQuaternions(modelFromWorld, Vec(control->targetRotation));
                            transformFraction = control->transformOnFraction;
                        }
                        Vec(data.targetHandNormalMS) = NormalInModel(output, control);
                    }
                    data.previousTrackOnFraction = header.onFraction;
                    targetPosition = Vec(data.targetPositionMS);
                    targetRotation = Vec(data.targetRotationMS);
                    targetNormal = Vec(data.targetHandNormalMS);
                }
            } else {
                targetPosition = Vec(data.targetPositionMS);
                targetRotation = Vec(data.targetRotationMS);
                targetNormal = Vec(data.targetHandNormalMS);
            }
            if (!isFixup) {
                const float fadeIn = data.fadeInDuration;
                const float fadeOut = data.fadeOutDuration;
                Fade(data.transformOnFraction, transformFraction, timestep, fadeIn, fadeOut);
                Fade(data.normalOnFraction, normalFraction, timestep, fadeIn, fadeOut);
                transformFraction = data.transformOnFraction;
                normalFraction = data.normalOnFraction;
            }

            if (transformFraction > 0.0f || normalFraction > 0.0f) {
                // the twist bones beside the shoulder and the elbow keep their rotation relative to them
                __m128 shoulderFromSibling = *(const __m128*)kVec4_0_0_0_1_copy3;
                __m128 elbowFromSibling = *(const __m128*)kVec4_0_0_0_1_copy3;
                if (hand.shoulderSiblingIndex >= 0) {
                    const __m128 sibling = Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[hand.shoulderSiblingIndex].rotation);
                    shoulderFromSibling = InverseMultiply(sibling, Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[shoulder].rotation));
                }
                if (hand.elbowSiblingIndex >= 0) {
                    const __m128 sibling = Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[hand.elbowSiblingIndex].rotation);
                    elbowFromSibling = InverseMultiply(sibling, Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[elbow].rotation));
                }
                if (transformFraction > 0.0f) {
                    const float gain = hkbBlendCurveUtils_blendParameterToWeight(info->fadeInOutCurve, transformFraction);
                    hkbHandIkDriver_doArmIKModelSpace(self, handIndex, gain, gain, gain, &targetPosition, &targetRotation, info, pose);
                }
                if (normalFraction > 0.0f) {
                    const float fraction = hkbBlendCurveUtils_blendParameterToWeight(info->fadeInOutCurve, normalFraction);
                    hkbHandIkDriver_orientHand(self, handIndex, fraction, &targetNormal, output->tracks->WorldFromModel(), info, pose);
                }
                if (hand.shoulderSiblingIndex >= 0) {
                    const __m128 rotation = MultiplyInverse(Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[shoulder].rotation), shoulderFromSibling);
                    Vec((*hkaPose_accessSyncedPoseLocalSpace(pose))[hand.shoulderSiblingIndex].rotation) = rotation;
                }
                if (hand.elbowSiblingIndex >= 0) {
                    const __m128 rotation = MultiplyInverse(Vec((*hkaPose_getSyncedPoseLocalSpace(pose))[elbow].rotation), elbowFromSibling);
                    Vec((*hkaPose_accessSyncedPoseLocalSpace(pose))[hand.elbowSiblingIndex].rotation) = rotation;
                }
                const clib::hkQsTransformf* local = *hkaPose_getSyncedPoseLocalSpace(pose);
                hkString_memCpy((char*)output->tracks + output->tracks->headers[kPoseTrack].dataOffset, local, (int)sizeof(clib::hkQsTransformf) * numPoseBones);
                hkbGeneratorOutput_setAllPoseBonesValid(output);
            } else if (!isFixup) {
                ClearHand(data);
            }
        }
        MarkTime("Et");
        hkaPose_dtor(pose);
    }
    hkStringPtr_dtor(&error);
}
