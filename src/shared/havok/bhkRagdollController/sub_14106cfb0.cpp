// name: bhkRagdollController::ResetState  // src: GUESS (confidence: low) (zeroes state fields, unlinks constraint entities)
// sub_14106cfb0: puts the states of a ragdoll back to how they start: nothing is driven, no limb holds on to anything. On request the
// constraints of the ragdoll go back into the world.
#include "types/ahkpWorld.h"
#include "types/bhkRagdollController.h"
#include "types/bhkWorld.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
#include <stddef.h>
#include <xmmintrin.h>

extern "C" void bhkRagdollController_SetRagdollEnabled(void* self, bool flag);  // 14106d290
extern "C" const __m128 DAT_1419ba510;                                          // no rotation: 0, 0, 0, 1

extern "C" void sub_14106cfb0(bhkRagdollController* controller, bool addConstraints /* src: GUESS (medium) */) {
    if (!controller->isInitialized)
        return;
    const bool wasFootIkOn = controller->isFootIkOn;  // src: GUESS (low)
    controller->unk370 = false;
    controller->unk372 = false;
    controller->isFootIkOn = false;
    if (wasFootIkOn)
        controller->isFootIkReset = true;
    controller->isGrabbing = false;
    controller->isLooking = false;
    _mm_storeu_ps((float*)&controller->lookJoints[0].lastRotation, DAT_1419ba510);
    _mm_storeu_ps((float*)&controller->lookJoints[1].lastRotation, DAT_1419ba510);
    controller->lookJoints[1].hasRotation = true;
    controller->lookJoints[0].hasRotation = true;
    if (controller->unk377)
        bhkRagdollController_SetRagdollEnabled(controller, false);  // bhkRagdollController::UpdateConstraintsWorld(false)
    controller->isLookEnding = false;
    controller->limbs[1].weight = 0.0f;
    controller->limbs[0].weight = 0.0f;
    controller->limbs[1].isActive = false;
    controller->limbs[0].isActive = false;
    controller->isFootIkEnding = false;
    controller->footEndingFrames = 0;
    controller->unk396 = false;
    controller->poseBlendWeight = 1.0f;
    controller->unk340 = 0;
    if (!addConstraints)
        return;

    hkaRagdollInstance* ragdoll = controller->ragdollInstance;  // src: GUESS (medium)
    if (!ragdoll)
        return;
    const hkpConstraintInstance* first = nullptr;  // src: GUESS (medium)
    if (ragdoll->constraints.size)
        first = ragdoll->constraints.items[0];
    const void* owner = first ? first->owner : nullptr;  // src: GUESS (medium)
    if (!ragdoll->rigidBodies.items[0])
        return;
    const ahkpWorld* havokWorld = (ahkpWorld*)ragdoll->rigidBodies.items[0]->world;  // src: GUESS (medium)
    if (!havokWorld || owner)
        return;
    bhkWorld* world = havokWorld->userData;  // src: GUESS (medium)
    if (!world)
        return;
    for (int i = 0; i < ragdoll->constraints.size; ++i) {
        hkpConstraintInstance* constraint = ragdoll->constraints.items[i];  // src: GUESS (medium)
        if (!constraint->owner)
            world->Add(constraint);  // bhkWorld::Add
    }
}
