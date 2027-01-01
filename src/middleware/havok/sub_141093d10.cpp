// name: hkBSHeightFieldShape::~hkBSHeightFieldShape  // src: EXE (RTTI: slot 0 of hkBSHeightFieldShape's vtable, the deleting destructor)
// Destroys the bsheight field shape and, if the flags say so, frees its memory.
#include "types/hkBSHeightFieldShape.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_46df0(hkBSHeightFieldShape* self);  // 140b46df0: the destructor proper

extern "C" hkBSHeightFieldShape* sub_141093d10(hkBSHeightFieldShape* self, unsigned flags) noexcept {
    hkBaseObject_dtor_46df0(self);
    return havok::FreeDestroyed<0x80>(self, flags);
}
