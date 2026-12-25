// name: hkpLimitedHingeConstraintData::setMotor  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 1.000))
// sub_140b64ca0: replace refcounted pointer at self+0xD0 (AddRef new, Release old, store new).
#include "types/hkpLimitedHingeConstraintData.h"
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b64ca0(hkpLimitedHingeConstraintData* self, char* motor) {
    if (motor)
        hkReferencedObject_AddReference(motor);
    RefObj* reloadedMotor = (RefObj*)self->atoms.angMotor.motor;
    if (reloadedMotor)
        hkReferencedObject_RemoveReference(reloadedMotor);
    *(char**)&self->atoms.angMotor.motor = motor;
}
