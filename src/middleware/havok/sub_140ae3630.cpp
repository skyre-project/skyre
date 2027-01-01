// name: hkbExtractRagdollPoseModifier::~hkbExtractRagdollPoseModifier  // src: EXE (RTTI: slot 0 of hkbExtractRagdollPoseModifier's vtable, the deleting destructor)
// Destroys the extract ragdoll pose modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbExtractRagdollPoseModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbExtractRagdollPoseModifier* sub_140ae3630(hkbExtractRagdollPoseModifier* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
