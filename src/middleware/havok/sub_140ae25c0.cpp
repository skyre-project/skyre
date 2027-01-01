// name: hkbCombineTransformsModifierInternalState::~hkbCombineTransformsModifierInternalState  // src: EXE (RTTI: slot 0 of hkbCombineTransformsModifierInternalState's vtable, the deleting destructor)
// Destroys the combine transforms modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbCombineTransformsModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbCombineTransformsModifierInternalState* sub_140ae25c0(hkbCombineTransformsModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
