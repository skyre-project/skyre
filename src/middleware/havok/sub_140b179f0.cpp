// name: hkbSenseHandleModifier::isValid  // src: LE_MAP (?isValid@hkbSenseHandleModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbSenseHandleModifier)
// Whether the sensor is set up in a way that can work: one bone, and sensible distances; if not, says what is wrong.
#include "types/hkbSenseHandleModifier.h"
#include "types/hkbSenseHandleModifierRange.h"
#include "types/hkbVariableBindingSet.h"
#include "havok_node_errors.h"

extern "C" bool sub_140b179f0(const hkbSenseHandleModifier* self, clib::hkStringPtr* errorString) {
    const hkbVariableBindingSet* bindings = self->variableBindingSet;
    const bool hasRagdollBone = self->sensorRagdollBoneIndex >= 0 || havok::IsBound(bindings, "sensorRagdollBoneIndex");
    const bool hasAnimationBone = self->sensorAnimationBoneIndex >= 0 || havok::IsBound(bindings, "sensorAnimationBoneIndex");
    if (hasRagdollBone) {
        if (hasAnimationBone) return havok::Fail(errorString, "You cannot specify both a ragdoll bone and an animation bone for sensing.");
    } else if (self->extrapolateSensorPosition) {
        return havok::Fail(errorString, "You can only extrapolate the sensor position when using a ragdoll bone for sensing.");
    }

    const int numRanges = self->ranges.size;
    for (int i = 0; i < numRanges; ++i) {
        const hkbSenseHandleModifierRange& range = self->ranges.items[i];
        if (!(range.maxDistance >= range.minDistance))
            return havok::Fail(errorString,
                               "The minimum distance between the sensor position and the sensed handle cannot be greater than the maximum distance.");
        if (range.maxDistance <= 0.0f) return havok::Fail(errorString, "The maximum distance to a handle must be greater than zero.");
    }
    return true;
}
