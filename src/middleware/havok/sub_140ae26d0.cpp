// name: hkbComputeDirectionModifier::~hkbComputeDirectionModifier  // src: EXE (RTTI: slot 0 of hkbComputeDirectionModifier's vtable, the deleting destructor)
// Destroys the compute direction modifier and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbComputeDirectionModifier.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbComputeDirectionModifier* sub_140ae26d0(hkbComputeDirectionModifier* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
