// name: hkaRagdollInstance::setPoseWorldSpace  // src: GUESS (confidence: high) (the library declares it; puts every body where its bone is and stops it)
// Puts the bodies of the ragdoll where the bones are; nothing moves afterwards.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_motion.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"
#include "types/hkpRigidBody.h"
#include "global_names.h"  // global names

extern "C" const clib::hkVector4f DAT_1419ba670;  // 0
extern "C" void hkpRigidBody_setPosition_4cef0(hkpRigidBody* self, const clib::hkVector4f* position, const clib::hkQuaternionf* rotation);  // 140b4cef0: setPositionAndRotation

extern "C" void sub_140bf3fa0(hkaRagdollInstance* self, const clib::hkQsTransformf* poseWorldSpace) {
    const int numBones = self->skeleton->bones.size;
    for (int bone = 0; bone < numBones; ++bone) {
        const int bodyIndex = self->boneToRigidBodyMap.items[bone];
        if (bodyIndex < 0) continue;
        hkpRigidBody* body = self->rigidBodies.items[bodyIndex];
        if (!body) continue;
        hkpRigidBody_setPosition_4cef0(body, &poseWorldSpace[bone].translation, &poseWorldSpace[bone].rotation);
        body->Activate();
        havok::MotionOf(body).setLinearVelocity((void*)&kVec4_Zero_copy2);
        body->Activate();
        havok::MotionOf(body).setAngularVelocity((void*)&kVec4_Zero_copy2);
    }
}
