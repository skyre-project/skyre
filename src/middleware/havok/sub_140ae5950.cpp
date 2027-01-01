// name: hkbTransitionEffect::~hkbTransitionEffect  // src: EXE (RTTI: slot 0 of hkbTransitionEffect's vtable, the deleting destructor)
// Destroys the transition effect and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbTransitionEffect.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbTransitionEffect* sub_140ae5950(hkbTransitionEffect* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
