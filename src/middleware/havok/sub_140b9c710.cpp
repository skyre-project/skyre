// name: hkpSpringAction::~hkpSpringAction  // src: EXE (RTTI: slot 0 of hkpSpringAction's vtable, the deleting destructor)
// Destroys the spring action and, if the flags say so, frees its memory.
#include "types/hkpSpringAction.h"
#include "havok_object.h"

extern "C" void hkpBinaryAction_dtor_2e4f0(hkpSpringAction* self);  // 140c2e4f0: hkpBinaryAction::~hkpBinaryAction

extern "C" hkpSpringAction* sub_140b9c710(hkpSpringAction* self, unsigned flags) throw(...) {
    hkpBinaryAction_dtor_2e4f0(self);
    return havok::FreeDestroyed(self, flags);
}
