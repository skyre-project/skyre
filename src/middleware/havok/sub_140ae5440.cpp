// name: hkbSetWorldFromModelModifier::~hkbSetWorldFromModelModifier  // src: EXE (RTTI: slot 0 of hkbSetWorldFromModelModifier's vtable, the deleting destructor)
// Destroys the set world from model modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbSetWorldFromModelModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbSetWorldFromModelModifier* sub_140ae5440(hkbSetWorldFromModelModifier* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
