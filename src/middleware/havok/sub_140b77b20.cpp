// name: hkpRagdollLimitsData::setConeLimitStabilization  // src: FO4_PDB (matching code, , exact hash)
// sub_140b77b20: turns the stabilisation of the ragdoll's cone limit on or off: the atom then keeps an angle offset 16 bytes on.
#include "types/hkpRagdollLimitsData.h"

extern "C" void sub_140b77b20(hkpRagdollLimitsData* self /* src: GUESS (high) */, char enable /* src: GUESS (high) (an hkBool: any byte but 0 is true) */) {
    const unsigned char kAngleOffsetDistance = 0x10;  // src: GUESS (medium)
    self->atoms.coneLimit.memOffsetToAngleOffset = enable != 0 ? kAngleOffsetDistance : 0;
}
