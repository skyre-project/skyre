// name: hkbTimerModifierInternalState::~hkbTimerModifierInternalState  // src: EXE (RTTI: slot 0 of hkbTimerModifierInternalState's vtable, the deleting destructor)
// Destroys the timer modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbTimerModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbTimerModifierInternalState* sub_140ae57a0(hkbTimerModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
