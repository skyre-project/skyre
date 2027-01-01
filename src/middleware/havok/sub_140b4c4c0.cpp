// name: hkpFixedRigidMotion::~hkpFixedRigidMotion  // src: COMMONLIB (vtable slot 0x0: ~hkpFixedRigidMotion() override)
// Destroys the fixed rigid motion and, if the flags say so, frees its memory.
#include "types/hkpFixedRigidMotion.h"
#include "havok_object.h"

extern "C" void hkpKeyframedRigidMotion_dtor_66fd0(hkpFixedRigidMotion* self);  // 140b66fd0: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion

extern "C" hkpFixedRigidMotion* sub_140b4c4c0(hkpFixedRigidMotion* self, unsigned flags) throw(...) {
    hkpKeyframedRigidMotion_dtor_66fd0(self);
    return havok::FreeDestroyed(self, flags);
}
