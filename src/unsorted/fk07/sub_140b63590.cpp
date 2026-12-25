// name: hkpHingeConstraintData::setInertiaStabilizationFactor  // src: LE_MAP (?setInertiaStabilizationFactor@hkpHingeConstraintData@@UAE?AW4hkResult@@M@Z, matched by vtable slot 0x7 of hkpHingeConstraintData)
// sub_140b63590: clamps float arg to [0.0f, 1.0f], stores at this+0xD0, returns 0
#include "types/hkpHingeConstraintData.h"
#include <stdint.h>

extern "C" uint64_t sub_140b63590(hkpHingeConstraintData* a1, float a2) {
    if (a2 < 0.0f) {
        a1->atoms.ballSocket.inertiaStabilizationFactor = 0.0f;
        return 0;
    }
    a1->atoms.ballSocket.inertiaStabilizationFactor = (a2 > 1.0f) ? 1.0f : a2;
    return 0;
}
