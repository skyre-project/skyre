// name: hkpMotorAction::~hkpMotorAction  // src: EXE (RTTI: slot 0 of hkpMotorAction's vtable, the deleting destructor)
// Destroys the motor action and, if the flags say so, frees its memory.
#include "types/hkpMotorAction.h"
#include "havok_object.h"

extern "C" void hkpUnaryAction_dtor_50130(hkpMotorAction* self);  // 140b50130: hkpUnaryAction::~hkpUnaryAction

extern "C" hkpMotorAction* sub_140b9c280(hkpMotorAction* self, unsigned flags) throw(...) {
    hkpUnaryAction_dtor_50130(self);
    return havok::FreeDestroyed(self, flags);
}
