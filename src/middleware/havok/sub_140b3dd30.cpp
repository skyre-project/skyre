// name: hkpConvexListShape::~hkpConvexListShape  // src: EXE (RTTI: slot 0 of hkpConvexListShape's vtable, the deleting destructor)
// Destroys the convex list shape and, if the flags say so, frees its memory.
#include "types/hkpConvexListShape.h"
#include "havok_object.h"

extern "C" void hkpConvexListShape_dtor_45150(hkpConvexListShape* self);  // 140b45150: hkpConvexListShape::~hkpConvexListShape

extern "C" hkpConvexListShape* sub_140b3dd30(hkpConvexListShape* self, unsigned flags) throw(...) {
    hkpConvexListShape_dtor_45150(self);
    return havok::FreeDestroyed(self, flags);
}
