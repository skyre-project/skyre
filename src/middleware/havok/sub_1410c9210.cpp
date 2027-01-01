// name: hkCharControllerShape::~hkCharControllerShape  // src: EXE (RTTI: slot 0 of hkCharControllerShape's vtable, the deleting destructor)
// Destroys the char controller shape and, if the flags say so, frees its memory.
#include "types/hkCharControllerShape.h"
#include "havok_object.h"

extern "C" void hkpConvexVerticesShape_dtor_3ab10(hkCharControllerShape* self);  // 140c3ab10: hkpConvexVerticesShape::~hkpConvexVerticesShape

extern "C" hkCharControllerShape* sub_1410c9210(hkCharControllerShape* self, unsigned flags) noexcept {
    hkpConvexVerticesShape_dtor_3ab10(self);
    return havok::FreeDestroyed(self, flags);
}
