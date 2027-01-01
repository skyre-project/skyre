// name: hkpHeightFieldShape::~hkpHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpHeightFieldShape's vtable, the deleting destructor)
// Destroys the height field shape and, if the flags say so, frees its memory.
#include "types/hkpHeightFieldShape.h"
#include "havok_object.h"

extern "C" hkpHeightFieldShape* sub_140b3a7d0(hkpHeightFieldShape* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
