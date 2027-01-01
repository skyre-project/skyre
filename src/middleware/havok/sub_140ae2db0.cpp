// name: hkbDetectCloseToGroundModifierInternalState::~hkbDetectCloseToGroundModifierInternalState  // src: EXE (RTTI: slot 0 of hkbDetectCloseToGroundModifierInternalState's vtable, the deleting destructor)
// Destroys the detect close to ground modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbDetectCloseToGroundModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbDetectCloseToGroundModifierInternalState* sub_140ae2db0(hkbDetectCloseToGroundModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
