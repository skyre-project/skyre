// name: hkbEventDrivenModifierInternalState::~hkbEventDrivenModifierInternalState  // src: EXE (RTTI: slot 0 of hkbEventDrivenModifierInternalState's vtable, the deleting destructor)
// Destroys the event driven modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbEventDrivenModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbEventDrivenModifierInternalState* sub_140ae30d0(hkbEventDrivenModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
