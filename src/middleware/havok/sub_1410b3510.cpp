// name: hkScaledMoppBvTreeShape::~hkScaledMoppBvTreeShape  // src: EXE (RTTI: slot 0 of hkScaledMoppBvTreeShape's vtable, the deleting destructor)
// Destroys the scaled mopp bv tree shape and, if the flags say so, frees its memory.
#include "types/hkScaledMoppBvTreeShape.h"
#include "havok_object.h"

extern "C" void hkScaledMoppBvTreeShape_dtor_ec570(hkScaledMoppBvTreeShape* self);  // 1410ec570: the destructor proper

extern "C" hkScaledMoppBvTreeShape* sub_1410b3510(hkScaledMoppBvTreeShape* self, unsigned flags) noexcept {
    hkScaledMoppBvTreeShape_dtor_ec570(self);
    return havok::FreeDestroyed<0x80>(self, flags);
}
