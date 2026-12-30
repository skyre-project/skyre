// name: hkpRagdollConstraintData::setConeLimitStabilization  // src: GUESS (confidence: medium) (sets the offset of the stabilised angle in the cone limit atom to 0x38 or 0)
// sub_140b65550: store 0x38 or 0 (flag enable) at +0x146.
#include "types/hkpRagdollConstraintData.h"
extern "C" void sub_140b65550(hkpRagdollConstraintData* self /* src: GUESS (high) */, char enable /* src: GUESS (high) */) {
    self->atoms.coneLimit.memOffsetToAngleOffset = (unsigned char)(0x38 * (enable != 0));
}
