// name: hkbRagdollSceneModifier::~hkbRagdollSceneModifier  // src: EXE (RTTI: slot 0 of hkbRagdollSceneModifier's vtable, the deleting destructor)
// Destroys the ragdoll scene modifier and, if the flags say so, frees its memory.
#include "types/hkbRagdollSceneModifier.h"
#include "havok_object.h"

extern "C" hkbRagdollSceneModifier* sub_140aff280(hkbRagdollSceneModifier* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x20>(self, flags);
}
