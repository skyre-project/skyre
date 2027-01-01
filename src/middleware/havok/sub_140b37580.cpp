// name: hkpConvexShape::~hkpConvexShape  // src: COMMONLIB (vtable slot 0x0: ~hkpConvexShape() override)
// Destroys the convex shape and, if the flags say so, frees its memory.
#include "types/hkpConvexShape.h"
#include "havok_object.h"

extern "C" hkpConvexShape* sub_140b37580(hkpConvexShape* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
