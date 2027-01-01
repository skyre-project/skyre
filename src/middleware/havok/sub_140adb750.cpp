// name: hkbFootIkSceneModifier::~hkbFootIkSceneModifier  // src: EXE (RTTI: slot 0 of hkbFootIkSceneModifier's vtable, the deleting destructor)
// Destroys the foot ik scene modifier and, if the flags say so, frees its memory.
#include "types/hkbFootIkSceneModifier.h"
#include "havok_object.h"

extern "C" hkbFootIkSceneModifier* sub_140adb750(hkbFootIkSceneModifier* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
