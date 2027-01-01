// name: hkpConstraintMotor::~hkpConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// Destroys the constraint motor and, if the flags say so, frees its memory.
#include "types/hkpConstraintMotor.h"
#include "havok_object.h"

extern "C" hkpConstraintMotor* sub_140b51e30(hkpConstraintMotor* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
