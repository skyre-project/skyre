// name: hkpRagdollConstraintData::setInertiaStabilizationFactor  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpConstraintData; Havok's name for it; CommonLib: SetInertiaStabilizationFactor)
// Clamps a float to [0.0f, 1.0f] and stores it at offset +0x174, returning 0.
#include "types/hkpRagdollConstraintData.h"
extern "C" int sub_140b65750(hkpRagdollConstraintData* self, float val) {
    if (val < 0.0f) {
        self->atoms.ballSocket.inertiaStabilizationFactor = 0.0f;
    } else {
        self->atoms.ballSocket.inertiaStabilizationFactor = (val >= 1.0f) ? 1.0f : val;
    }
    return 0;
}
