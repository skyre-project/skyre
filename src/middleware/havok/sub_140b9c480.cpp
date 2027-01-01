// name: hkpReorientAction::~hkpReorientAction  // src: EXE (RTTI: slot 0 of hkpReorientAction's vtable, the deleting destructor)
// Destroys the reorient action and, if the flags say so, frees its memory.
#include "types/hkpReorientAction.h"
#include "havok_object.h"

extern "C" void hkpUnaryAction_dtor_50130(hkpReorientAction* self);  // 140b50130: hkpUnaryAction::~hkpUnaryAction

extern "C" hkpReorientAction* sub_140b9c480(hkpReorientAction* self, unsigned flags) throw(...) {
    hkpUnaryAction_dtor_50130(self);
    return havok::FreeDestroyed(self, flags);
}
