// name: hkpShape::~hkpShape  // src: COMMONLIB (vtable slot 0x0: ~hkpShape() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpShape.h"
#include "havok_b_delete.h"

extern "C" hkpShape* sub_1402f97c0(hkpShape* self, unsigned flags) noexcept {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
