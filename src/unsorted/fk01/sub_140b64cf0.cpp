// name: hkpLimitedHingeConstraintData::setSolvingMethod  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpConstraintData; Havok's name for it; CommonLib: SetSolvingMethod)
// sub_140b64cf0: sets state flags at +0xB2 and +0xFA for mode 0 or 1
#include "types/hkpLimitedHingeConstraintData.h"
extern "C" void sub_140b64cf0(hkpLimitedHingeConstraintData* self, int mode) {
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
