// name: hkpWheelAction::`scalar deleting destructor'  // src: EXE (RTTI: slot 0 of the vtable of `anonymous namespace'::hkpWheelAction)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpUnaryAction.h"
#include "havok_b_delete.h"

extern "C" void hkpUnaryAction_dtor_50130(hkpUnaryAction* self);  // 140b50130

extern "C" hkpUnaryAction* sub_1403f95c0(hkpUnaryAction* self, unsigned flags) noexcept {
    hkpUnaryAction_dtor_50130(self);  // ~hkpUnaryAction
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
