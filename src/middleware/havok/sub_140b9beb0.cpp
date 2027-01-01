// name: hkpBinaryAction::~hkpBinaryAction  // src: EXE (RTTI: slot 0 of hkpBinaryAction's vtable, the deleting destructor)
// Destroys the binary action and, if the flags say so, frees its memory.
#include "types/hkpBinaryAction.h"
#include "havok_object.h"

extern "C" void hkpBinaryAction_dtor_2e4f0(hkpBinaryAction* self);  // 140c2e4f0: hkpBinaryAction::~hkpBinaryAction

extern "C" hkpBinaryAction* sub_140b9beb0(hkpBinaryAction* self, unsigned flags) throw(...) {
    hkpBinaryAction_dtor_2e4f0(self);
    return havok::FreeDestroyed(self, flags);
}
