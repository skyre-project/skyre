// name: hkbRotateCharacterModifierInternalState::~hkbRotateCharacterModifierInternalState  // src: EXE (RTTI: slot 0 of hkbRotateCharacterModifierInternalState's vtable, the deleting destructor)
// Destroys the rotate character modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbRotateCharacterModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbRotateCharacterModifierInternalState* sub_140ae5120(hkbRotateCharacterModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
