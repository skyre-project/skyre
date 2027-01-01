// name: hkpBvShape::~hkpBvShape  // src: EXE (RTTI: slot 0 of hkpBvShape's vtable, the deleting destructor)
// Destroys the bv shape and, if the flags say so, frees its memory.
#include "types/hkpBvShape.h"
#include "havok_object.h"

extern "C" void hkpBvShape_dtor_36b80(hkpBvShape* self);  // 140b36b80: hkpBvShape::~hkpBvShape

extern "C" hkpBvShape* sub_140b36e30(hkpBvShape* self, unsigned flags) throw(...) {
    hkpBvShape_dtor_36b80(self);
    return havok::FreeDestroyed(self, flags);
}
