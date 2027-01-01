// name: hkpTriangleShape::~hkpTriangleShape  // src: EXE (RTTI: slot 0 of hkpTriangleShape's vtable, the deleting destructor)
// Destroys the triangle shape and, if the flags say so, frees its memory.
#include "types/hkpTriangleShape.h"
#include "havok_object.h"

extern "C" hkpTriangleShape* sub_140b3e400(hkpTriangleShape* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x70>(self, flags);
}
