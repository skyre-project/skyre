// name: hkpHingeConstraintData::setBodyToNotify  // src: LE_MAP (?setBodyToNotify@hkpHingeConstraintData@@UAEXH@Z, matched by vtable slot 0x8 of hkpHingeConstraintData)
// sub_140b63460: stores (1 << shift) into byte at +0xC7
#include "types/hkpHingeConstraintData.h"
#include <stdint.h>

extern "C" void sub_140b63460(hkpHingeConstraintData* self, uint32_t shift) {
    self->atoms.ballSocket.bodiesToNotify = static_cast<uint8_t>(1) << shift;
}
