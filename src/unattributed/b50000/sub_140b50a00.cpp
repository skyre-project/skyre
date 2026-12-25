// name: hkpRagdollConstraintData::hkpRagdollConstraintData  // src: GUESS (confidence: medium) (sets the hkpRagdollConstraintData vtable on self; conditional finish-load flag call; Havok-style fin)
// sub_140b50a00: hkpRagdollConstraintData finish-loaded-object constructor.
#include "types/hkpRagdollConstraintData.h"
extern "C" char vtbl_1419f33d8[];  // hkpRagdollConstraintData
extern "C" void hkpRagdollConstraintData_setConeLimitStabilization(hkpRagdollConstraintData* obj /* src: GUESS (low) */, char mode /* src: GUESS (low) */);  // 140b65550

extern "C" void sub_140b50a00(hkpRagdollConstraintData* self, int finishing /* src: GUESS (medium) */) {
    if (!self) return;
    *(void**)self = vtbl_1419f33d8;
    // Only run the finish step when loading is finishing and the flag at +0x146 is set.
    if (finishing && self->atoms.coneLimit.memOffsetToAngleOffset) hkpRagdollConstraintData_setConeLimitStabilization(self, 1);
}
