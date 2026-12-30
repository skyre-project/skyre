// name: hkbRagdollDriver::GetCachedPointerAndMarkDirty  // src: GUESS (confidence: low) (sets flag byte +0xCA to 1, then returns qword at +0x90; the class is inferred from the header only)
// sub_140ac6cc0: sets byte at +0xCA to 1 and returns qword at +0x90
#include "types/hkbRagdollDriver.h"
#include <stdint.h>

extern "C" uint64_t sub_140ac6cc0(hkbRagdollDriver* self) {
    ((char*)&self->isPowered)[2] = 1;
    return self->ragdollPoseWS;
}
