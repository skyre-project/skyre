// name: hkpHingeConstraintData::setSolvingMethod  // src: LE_MAP (?setSolvingMethod@hkpHingeConstraintData@@UAEXW4SolvingMethod@hkpConstraintAtom@@@Z, matched by vtable slot 0x5 of hkpHingeConstraintData)
// sub_140b63540: sets byte flags at +0xB2 and +0xC6 according to mode (0 or 1).
#include "types/hkpHingeConstraintData.h"
extern "C" void sub_140b63540(hkpHingeConstraintData* self, int mode) {
    if (mode == 0) {
        self->atoms.setupStabilization.enabled = 1;
        self->atoms.ballSocket.solvingMethod = 0;
    } else if (mode == 1) {
        self->atoms.setupStabilization.enabled = 0;
        self->atoms.ballSocket.solvingMethod = 1;
    }
}
