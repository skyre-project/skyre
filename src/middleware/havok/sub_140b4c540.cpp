// name: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion  // src: COMMONLIB (vtable slot 0x0: ~hkpKeyframedRigidMotion() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpKeyframedRigidMotion.h"
#include "havok_b_delete.h"

extern "C" void hkpKeyframedRigidMotion_dtor_66fd0(hkpKeyframedRigidMotion* self);  // 140b66fd0

extern "C" hkpKeyframedRigidMotion* sub_140b4c540(hkpKeyframedRigidMotion* self, unsigned flags) throw(...) {
    hkpKeyframedRigidMotion_dtor_66fd0(self);  // ~hkpKeyframedRigidMotion
    havok::FinishDelete(self, flags, 0x140);
    return self;
}
