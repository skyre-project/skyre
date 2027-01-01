// name: hkbEventDrivenModifier::~hkbEventDrivenModifier  // src: EXE (RTTI: slot 0 of hkbEventDrivenModifier's vtable, the deleting destructor)
// Destroys the event driven modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbEventDrivenModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbEventDrivenModifier* sub_140ae3030(hkbEventDrivenModifier* self, unsigned flags) throw(...) {
    havok::Release(self->modifier);
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
