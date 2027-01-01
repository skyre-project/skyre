// name: hkbBindable::~hkbBindable  // src: COMMONLIB (vtable slot 0x0: ~hkbBindable() override)
// Destroys the bindable and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "havok_object.h"

extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbBindable* sub_140ad1cf0(hkbBindable* self, unsigned flags) throw(...) {
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
