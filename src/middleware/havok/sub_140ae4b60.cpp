// name: hkbPoweredRagdollControlsModifier::~hkbPoweredRagdollControlsModifier  // src: EXE (RTTI: slot 0 of hkbPoweredRagdollControlsModifier's vtable, the deleting destructor)
// Destroys the powered ragdoll controls modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbPoweredRagdollControlsModifier* sub_140ae4b60(hkbPoweredRagdollControlsModifier* self, unsigned flags) throw(...) {
    havok::Release(self->boneWeights);
    havok::Release(self->bones);
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
