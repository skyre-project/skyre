// name: hkpCharacterMotion::~hkpCharacterMotion  // src: EXE (RTTI: slot 0 of hkpCharacterMotion's vtable, the deleting destructor)
// Destroys the character motion and, if the flags say so, frees its memory.
#include "types/hkpCharacterMotion.h"
#include "havok_object.h"

extern "C" hkpCharacterMotion* sub_140b4c3b0(hkpCharacterMotion* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
