// name: hkbCombineTransformsModifier::~hkbCombineTransformsModifier  // src: EXE (RTTI: slot 0 of hkbCombineTransformsModifier's vtable, the deleting destructor)
// Destroys the combine transforms modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbCombineTransformsModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbCombineTransformsModifier* sub_140ae2530(hkbCombineTransformsModifier* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
