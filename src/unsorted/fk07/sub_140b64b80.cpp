// name: hkpLimitedHingeConstraintData::setBodyToNotify  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpConstraintData; Havok's name for it; CommonLib: SetBodyToNotify)
// Sets byte at +0xFB to (1 << bit).
#include "types/hkpLimitedHingeConstraintData.h"
extern "C" void sub_140b64b80(hkpLimitedHingeConstraintData* self, unsigned int bit) {
    self->atoms.ballSocket.bodiesToNotify = (unsigned char)(1 << bit);
}
