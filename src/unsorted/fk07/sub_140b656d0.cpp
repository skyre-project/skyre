// name: hkpRagdollConstraintData::setBodyToNotify  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpConstraintData; Havok's name for it; CommonLib: SetBodyToNotify)
// sub_140b656d0: sets byte at +0x16b to (1 << shift)
#include "types/hkpRagdollConstraintData.h"
#include <stdint.h>

extern "C" void sub_140b656d0(hkpRagdollConstraintData* self, uint32_t shift) {
    *((uint8_t*)self + 0x16B) = 1 << shift;
}
