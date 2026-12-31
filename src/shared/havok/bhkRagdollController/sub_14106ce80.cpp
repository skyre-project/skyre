// name: bhkRagdollController::UpdateState  // src: GUESS (confidence: low) (shifts state flags at 0x370-0x388, then loops container items calling sub_14104aa10 on a target)
#include "types/ahkpWorld.h"
#include "types/bhkRagdollController.h"
#include "types/bhkWorld.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
#include <stdint.h>

extern "C" void sub_140bf1210(void* child /* src: GUESS (low) */);

extern "C" void sub_14106ce80(bhkRagdollController* self) {
    if (!self->unk370 && self->rigidBodyController)
        sub_140bf1210(self->rigidBodyController);
    const bool wasFootIkOn = self->isFootIkOn;  // src: GUESS (high)
    self->unk370 = self->isInitialized;
    self->unk372 = false;
    self->isFootIkOn = self->unk381 != 0;
    if (wasFootIkOn && !self->unk381)
        self->isFootIkReset = true;
    self->isGrabbing = self->unk387 != 0;
    if (self->isRagdollEnabled || !self->isInitialized)
        return;
    // The constraints leave the world.
    hkaRagdollInstance* ragdoll = self->ragdollInstance;  // src: GUESS (high)
    if (!ragdoll)
        return;
    const hkpConstraintInstance* first = nullptr;  // src: GUESS (high)
    if (ragdoll->constraints.size)
        first = ragdoll->constraints.items[0];
    const void* owner = first ? first->owner : nullptr;  // src: GUESS (high)
    if (!ragdoll->rigidBodies.items[0])
        return;
    const ahkpWorld* havokWorld = (ahkpWorld*)ragdoll->rigidBodies.items[0]->world;  // src: GUESS (high)
    if (!havokWorld || !owner)
        return;
    bhkWorld* world = havokWorld->userData;  // src: GUESS (high)
    if (!world)
        return;
    for (int i = 0; i < ragdoll->constraints.size; ++i) {
        hkpConstraintInstance* constraint = ragdoll->constraints.items[i];  // src: GUESS (high)
        if (constraint->owner)
            world->Remove(constraint);
    }
}
