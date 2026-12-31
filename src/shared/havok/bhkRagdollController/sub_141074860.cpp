// name: bhkRagdollController::ResetRootTransform  // src: GUESS (confidence: low) (copies a transform from the body at +0x68 into a1+0x20, then runs an update step and releases the re)
#include "types/NiAVObject.h"
#include "types/bhkRagdollController.h"

extern "C" void sub_140bf1210(hkaRagdollRigidBodyController* controller);
extern "C" void* NI2HK(clib::hkQsTransformf* result, const clib::NiTransform* transform);  // 14107b950
extern "C" void bhkRagdollController_ReadPoseFromNodes(bhkRagdollController* self);  // 141075180
extern "C" void bhkRagdollController_Update(bhkRagdollController* self, const void* poseOverride, float deltaTime);  // 141075be0

extern "C" void sub_141074860(bhkRagdollController* self) {
    const clib::NiTransform& root = self->rootNode->world;  // src: GUESS (high)
    clib::NiTransform world;  // src: GUESS (high)
    world.rotate = root.rotate;
    world.translate.x = root.translate.x;
    world.translate.y = root.translate.y;
    world.translate.z = root.translate.z;
    world.scale = 1.0f;
    NI2HK(&self->worldFromModel, &world);
    bhkRagdollController_ReadPoseFromNodes(self);
    const int driveMode = self->driveMode;  // src: GUESS (high)
    self->driveMode = bhkRagdollController::kSetPose;
    bhkRagdollController_Update(self, nullptr, 0.0f);
    self->driveMode = driveMode;
    if (self->rigidBodyController)
        sub_140bf1210(self->rigidBodyController);
}
