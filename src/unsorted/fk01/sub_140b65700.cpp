// name: hkpRagdollConstraintData::setSolvingMethod  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpConstraintData; Havok's name for it; CommonLib: SetSolvingMethod)
// sub_140b65700: sets boolean state flags at +0xB2 and +0x16A for selector 0 or 1.
#include "types/hkpRagdollConstraintData.h"
#include <stdint.h>

extern "C" void sub_140b65700(hkpRagdollConstraintData* self, int mode) {
    if (mode != 0) {
        if (mode == 1) {
            self->atoms.setupStabilization.enabled = 0;
            self->atoms.ballSocket.solvingMethod = 1;
        }
    } else {
        self->atoms.setupStabilization.enabled = 1;
        self->atoms.ballSocket.solvingMethod = 0;
    }
}
