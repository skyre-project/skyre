// name: hkaRagdollPoweredConstraintController::startMotors  // src: GUESS (confidence: high) (the library declares it; turns on the motors of every joint of the ragdoll)
// Turns on the motors in all joints of a ragdoll, with the rest pose as their target.
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpLimitedHingeConstraintData.h"
#include "types/hkpRagdollConstraintData.h"
#include "global_names.h"  // global names

extern "C" const clib::hkMatrix3f DAT_14325a850;  // identity
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(hkpLimitedHingeConstraintData* self, hkpConstraintInstance* instance, bool enabled);  // 140b64c60: setMotorEnabled
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(hkpRagdollConstraintData* self, hkpConstraintInstance* instance, bool enabled);  // 140b65880: setMotorsEnabled
extern "C" void hkpRagdollConstraintData_setTargetRelativeOrientationOfBodies(hkpRagdollConstraintData* self, const clib::hkMatrix3f* bodyAFromBodyB);  // 140b657a0: setTargetRelativeOrientationOfBodies

extern "C" void sub_140bf0a30(hkaRagdollInstance* ragdoll) {
    constexpr int kLimitedHinge = 2;  // hkpConstraintData::ConstraintType
    constexpr int kRagdoll = 7;
    const int numBones = ragdoll->skeleton->bones.size;
    for (int bone = 0; bone < numBones; ++bone) {
        const int joint = ragdoll->boneToRigidBodyMap.items[bone] - 1;  // the joint with the parent; the first body has none
        if (joint < 0) continue;
        hkpConstraintInstance* instance = ragdoll->constraints.items[joint];
        if (!instance || !instance->data) continue;

        hkpConstraintData* data = instance->data;
        const int type = data->getType();
        if (type == kLimitedHinge) {
            auto* hinge = (hkpLimitedHingeConstraintData*)data;
            hkpLimitedHingeConstraintData_setMotorEnabled(hinge, instance, true);
            hinge->atoms.angMotor.targetAngle = 0.0f;
        } else if (type == kRagdoll) {
            auto* joint3d = (hkpRagdollConstraintData*)data;
            hkpRagdollConstraintData_setMotorsEnabled(joint3d, instance, true);
            hkpRagdollConstraintData_setTargetRelativeOrientationOfBodies(joint3d, &hkTransformIdentity);
        }
    }
}
