// name: hkpMaxSizeMotion::~hkpMaxSizeMotion  // src: COMMONLIB (vtable slot 0x0: ~hkpKeyframedRigidMotion() override)
// Destroys the max size motion and, if the flags say so, frees its memory.
#include "types/hkpMaxSizeMotion.h"
#include "havok_object.h"

extern "C" void hkpKeyframedRigidMotion_dtor_66fd0(hkpMaxSizeMotion* self);  // 140b66fd0: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion

extern "C" hkpMaxSizeMotion* sub_140b4c5c0(hkpMaxSizeMotion* self, unsigned flags) throw(...) {
    hkpKeyframedRigidMotion_dtor_66fd0(self);
    return havok::FreeDestroyed(self, flags);
}
