// name: hkpDashpotAction::~hkpDashpotAction  // src: EXE (RTTI: slot 0 of hkpDashpotAction's vtable, the deleting destructor)
// Destroys the dashpot action and, if the flags say so, frees its memory.
#include "types/hkpDashpotAction.h"
#include "havok_object.h"

extern "C" void hkpBinaryAction_dtor_2e4f0(hkpDashpotAction* self);  // 140c2e4f0: hkpBinaryAction::~hkpBinaryAction

extern "C" hkpDashpotAction* sub_140b9c040(hkpDashpotAction* self, unsigned flags) throw(...) {
    hkpBinaryAction_dtor_2e4f0(self);
    return havok::FreeDestroyed(self, flags);
}
