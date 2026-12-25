// name: hkbAttachmentManager::updateKeyframedRigidBody  // src: GUESS (confidence: medium) (steers the attached body; called for ATTACHMENT_TYPE_KEYFRAME_RIGID_BODY)
// Steers a body to the place it is attached to: within the blend-in time only a part of the way, then all of it.
#include "types/hkLocalFrame.h"
#include "types/hkpRigidBody.h"
#include "havok_attachment.h"
#include "havok_scene_characters.h"
#include "havok_simd.h"

extern "C" void hkbHandle_getWorldFromHandleTransform(const hkbHandle* handle, clib::hkTransformf* worldFromHandle, const clib::hkQsTransformf* worldFromModel,
                                                      const clib::hkQsTransformf* pose, int numBones);
extern "C" void hkLocalFrame_getTransformToRoot(const hkLocalFrame* frame, clib::hkTransformf* rootFromFrame);  // 140ab50f0: hkLocalFrame::getTransformToRoot
extern "C" void hkTransform_setMulMulInverse(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4620: a times the inverse of b
extern "C" void hkQuaternion_set(clib::hkQuaternionf* result, const clib::hkTransformf* transform);  // 140aa4730: its rotation as a quaternion
extern "C" void hkQuaternion_setSlerp(clib::hkQuaternionf* result, const clib::hkQuaternionf* from, const clib::hkQuaternionf* to, float fraction);  // 140aa4ee0
extern "C" void hkpKeyFrameUtility_applyHardKeyFrame(const clib::hkVector4f* position, const clib::hkQuaternionf* rotation, float inverseTimestep, hkpRigidBody* body);  // 140b9a9c0: applyHardKeyFrame

extern "C" void sub_140afc530(const hkbAttachmentManager* self, float timestep, const havok::AttachmentInstance* attachment, const clib::hkMapOf* characters) {
    const hkbAttachmentSetup* setup = attachment->setup;
    const hkbHandle& attacher = attachment->attacher;
    if (!attacher.rigidBody && !attacher.character) return;
    if (!attachment->attachee.rigidBody) return;

    const clib::hkQsTransformf* worldFromModel = nullptr;
    const clib::hkQsTransformf* pose = nullptr;
    int numBones = 0;
    if (attacher.character) {
        havok::Tracks* tracks = havok::LookupPointer<havok::SceneCharacter>(characters, attacher.character)->output->tracks;
        numBones = tracks->NumPoseTransforms();
        pose = tracks->Pose();
        worldFromModel = tracks->WorldFromModel();
    }
    clib::hkTransformf worldFromAttacher;
    hkbHandle_getWorldFromHandleTransform(&attacher, &worldFromAttacher, worldFromModel, pose, numBones);

    hkpRigidBody* body = attachment->attachee.rigidBody;
    clib::hkTransformf worldFromBody;
    const clib::hkTransformf* goal = &worldFromAttacher;
    if (attachment->attachee.frame) {
        clib::hkTransformf bodyFromAttachee;
        hkLocalFrame_getTransformToRoot(attachment->attachee.frame, &bodyFromAttachee);
        hkTransform_setMulMulInverse(&worldFromBody, &worldFromAttacher, &bodyFromAttachee);
        goal = &worldFromBody;
    }
    const __m128 goalPosition = hksimd::Vec(goal->translation);
    clib::hkQuaternionf goalRotation;
    hkQuaternion_set(&goalRotation, goal);

    clib::hkVector4f position;
    clib::hkQuaternionf rotation;
    if (attachment->timeAttached > setup->blendInTime) {
        rotation = goalRotation;
        hksimd::Vec(position) = goalPosition;
    } else {
        const hkMotionState& state = body->motion.motionState;
        const clib::hkQuaternionf currentRotation = state.sweptTransform.rotation1;
        float fraction = timestep / (setup->blendInTime - attachment->timeAttached);
        fraction = fraction < 1.0f ? fraction : 1.0f;
        hksimd::Vec(position) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(1.0f - fraction), hksimd::Vec(state.transform.translation)),
                                           _mm_mul_ps(_mm_set1_ps(fraction), goalPosition));
        hkQuaternion_setSlerp(&rotation, &currentRotation, &goalRotation, fraction);
    }
    hkpKeyFrameUtility_applyHardKeyFrame(&position, &rotation, 1.0f / timestep, body);
}
