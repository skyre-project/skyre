// name: hkpCylinderShape::~hkpCylinderShape  // src: EXE (RTTI: slot 0 of hkpCylinderShape's vtable, the deleting destructor)
// Destroys the cylinder shape and, if the flags say so, frees its memory.
#include "types/hkpCylinderShape.h"
#include "havok_object.h"

extern "C" hkpCylinderShape* sub_140b43b70(hkpCylinderShape* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
