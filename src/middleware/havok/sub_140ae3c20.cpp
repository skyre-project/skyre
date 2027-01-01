// name: hkbGetWorldFromModelModifierInternalState::~hkbGetWorldFromModelModifierInternalState  // src: EXE (RTTI: slot 0 of hkbGetWorldFromModelModifierInternalState's vtable, the deleting destructor)
// Destroys the get world from model modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbGetWorldFromModelModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbGetWorldFromModelModifierInternalState* sub_140ae3c20(hkbGetWorldFromModelModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
