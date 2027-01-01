// name: hkbDelayedModifierInternalState::~hkbDelayedModifierInternalState  // src: EXE (RTTI: slot 0 of hkbDelayedModifierInternalState's vtable, the deleting destructor)
// Destroys the delayed modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbDelayedModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbDelayedModifierInternalState* sub_140ae2c80(hkbDelayedModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
