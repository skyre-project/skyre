// name: bhkRagdollController::ProcessBoneEntries  // src: GUESS (confidence: low) (iterates owner index list, dispatches each entry by a 16-bit slot lookup in a table at self+0x358)
// Walks the owner's index list and dispatches each resolved entry to SetRagdollState or ReinitializeRagdoll, based on a 16-bit slot search in the table at self+0x358.
#include "types/bhkRagdollController.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"

extern "C" void bhkRagdollController_SetKeyframedWithoutCollisions(hkpRigidBody* body);  // 1410735a0
extern "C" void bhkRagdollController_SetDynamicWithoutCollisions(hkpRigidBody* body);  // 141073500

namespace {
__forceinline hkpRigidBody* GetBodyOfBone(const hkaRagdollInstance* ragdoll, int bone) {
    const int index = ragdoll->boneToRigidBodyMap.items[bone];
    return index < 0 ? nullptr : ragdoll->rigidBodies.items[index];
}
// The place of a value in an array, or -1.
__forceinline unsigned Find(const clib::BSTArray<unsigned short>& array, unsigned short value) {
    unsigned found = 0xFFFFFFFF;
    unsigned i = 0;
    while (i < array.size && found == 0xFFFFFFFF) {
        found = i;
        if (array.items[i++] != value)
            found = 0xFFFFFFFF;
    }
    return found;
}
}

extern "C" void sub_141073830(bhkRagdollController* self /* src: GUESS (medium) */) {
    if (!self->ragdollInstance)
        return;
    for (int bone = 0; bone < self->ragdollInstance->skeleton->bones.size; ++bone) {
        hkpRigidBody* body = GetBodyOfBone(self->ragdollInstance, bone);  // src: GUESS (high)
        if (!body)
            continue;
        if (Find(self->shareData->feedbackBones->bones, (unsigned short)bone) == 0xFFFFFFFF)
            bhkRagdollController_SetKeyframedWithoutCollisions(body);
        else
            bhkRagdollController_SetDynamicWithoutCollisions(body);
    }
}
