// name: hkpMotion::~hkpMotion  // src: COMMONLIB (vtable slot 0x0: ~hkpMotion() override)
// Destroys the motion and, if the flags say so, frees its memory.
#include "types/hkpMotion.h"
#include "havok_object.h"

extern "C" hkpMotion* sub_140b4c640(hkpMotion* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
