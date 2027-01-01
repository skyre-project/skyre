// name: hkpEasePenetrationAction::~hkpEasePenetrationAction  // src: EXE (RTTI: slot 0 of hkpEasePenetrationAction's vtable, the deleting destructor)
// Destroys the ease penetration action and, if the flags say so, frees its memory.
#include "types/hkpEasePenetrationAction.h"
#include "havok_object.h"

extern "C" void hkpEasePenetrationAction_dtor_42270(hkpEasePenetrationAction* self);  // 140c42270: the destructor proper

extern "C" hkpEasePenetrationAction* sub_140c424b0(hkpEasePenetrationAction* self, unsigned flags) throw(...) {
    hkpEasePenetrationAction_dtor_42270(self);
    return havok::FreeDestroyed(self, flags);
}
