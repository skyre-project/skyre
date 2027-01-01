// name: hkNormalTriangleShape::~hkNormalTriangleShape  // src: EXE (RTTI: slot 0 of hkNormalTriangleShape's vtable, the deleting destructor)
// Destroys the normal triangle shape and, if the flags say so, frees its memory.
#include "types/hkNormalTriangleShape.h"
#include "havok_object.h"

extern "C" hkNormalTriangleShape* sub_141084d60(hkNormalTriangleShape* self, unsigned flags) noexcept {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
