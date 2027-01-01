// name: hkbGenerator::~hkbGenerator  // src: COMMONLIB (vtable slot 0x0: ~hkbGenerator() override)
// Destroys the generator and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbGenerator.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbGenerator* sub_140ad1d70(hkbGenerator* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
