// name: hkpPrismaticConstraintData::setMotor  // src: GUESS (confidence: medium) (counted pointer at +0xC0)
// Swap the refcounted pointer at obj+0xC0: addref new (if non-null), release old (if non-null), store new.
#include "types/hkpPrismaticConstraintData.h"

struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b4fdb0(hkpPrismaticConstraintData* self, char* motor /* src: GUESS (medium) */) {
    if (motor)
        hkReferencedObject_AddReference(motor);
    char* v = (char *)self->atoms.motor.motor;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->atoms.motor.motor = (hkpConstraintMotor *)motor;
}
