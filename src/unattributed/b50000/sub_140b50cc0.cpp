// name: hkpRagdollLimitsData::hkpRagdollLimitsData  // src: GUESS (confidence: medium) (constructor-shaped: writes the vtable, then optionally enables cone limit stabilization)
// sub_140b50cc0: sets the vtable of a ragdoll limits object and, when the caller asks and the object's flag byte is set, turns on cone limit stabilization.

#include <cstddef>
#include "types/hkpRagdollLimitsData.h"

extern "C" void* vtbl_1419f3a38;  // hkpRagdollLimitsData vtable  // src: GUESS (confidence: high) (the vftable the code stores)
extern "C" void hkpRagdollLimitsData_setConeLimitStabilization(void* self /* src: GUESS (high) */, bool flag /* src: GUESS (high) */);  // 140b77b20

extern "C" void sub_140b50cc0(hkpRagdollLimitsData* self /* src: GUESS (high) */, int enableStabilization /* src: GUESS (high) */) {
    if (!self)
        return;
    (*(void **)self) = &vtbl_1419f3a38;
    if (enableStabilization && self->atoms.coneLimit.memOffsetToAngleOffset)
        hkpRagdollLimitsData_setConeLimitStabilization(self, true);
}
