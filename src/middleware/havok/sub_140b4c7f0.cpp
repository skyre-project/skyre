// name: hkpWorldObject::~hkpWorldObject  // src: COMMONLIB (vtable slot 0x0: ~hkpWorldObject() override)
// Destroys the world object and, if the flags say so, frees its memory.
#include "types/hkpWorldObject.h"
#include "havok_object.h"

extern "C" void hkpWorldObject_dtor_4c240(hkpWorldObject* self);  // 140b4c240: hkpWorldObject::~hkpWorldObject

extern "C" hkpWorldObject* sub_140b4c7f0(hkpWorldObject* self, unsigned flags) throw(...) {
    hkpWorldObject_dtor_4c240(self);
    return havok::FreeDestroyed(self, flags);
}
