// name: hkbDetectCloseToGroundModifier::isValid  // src: LE_MAP (?isValid@hkbDetectCloseToGroundModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbDetectCloseToGroundModifier)
// Whether exactly one bone is named for the distance to the ground, of the ragdoll or of the animation; if not, says what is
// wrong.
#include "types/hkbDetectCloseToGroundModifier.h"
#include "types/hkbVariableBindingSet.h"
#include "havok_node_errors.h"

extern "C" bool sub_140b07a30(const hkbDetectCloseToGroundModifier* self, clib::hkStringPtr* errorString) {
    const hkbVariableBindingSet* bindings = self->variableBindingSet;
    const bool hasRagdollBone = self->boneIndex >= 0 || havok::IsBound(bindings, "boneIndex");
    const bool hasAnimationBone = self->animBoneIndex >= 0 || havok::IsBound(bindings, "animBoneIndex");
    if (hasRagdollBone && hasAnimationBone)
        return havok::Fail(errorString, "You cannot specify both a ragdoll bone and an animation bone for detecting the ground.");
    if (!hasRagdollBone && !hasAnimationBone)
        return havok::Fail(errorString, "You must specify a valid bone index for detecting the ground.");
    return true;
}
