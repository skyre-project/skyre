// name: hkpVelocityConstraintMotor::~hkpVelocityConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// Destroys the velocity constraint motor and, if the flags say so, frees its memory.
#include "types/hkpVelocityConstraintMotor.h"
#include "havok_object.h"

extern "C" hkpVelocityConstraintMotor* sub_140b52a90(hkpVelocityConstraintMotor* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
