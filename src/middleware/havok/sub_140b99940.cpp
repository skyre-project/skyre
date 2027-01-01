// name: hkpCharacterRigidBody::~hkpCharacterRigidBody  // src: COMMONLIB (vtable slot 0x0: ~hkpCharacterRigidBody() override)
// Destroys the character rigid body and, if the flags say so, frees its memory.
#include "types/hkpCharacterRigidBody.h"
#include "havok_object.h"

extern "C" void hkpCharacterRigidBody_dtor_987a0(hkpCharacterRigidBody* self);  // 140b987a0: hkpCharacterRigidBody::~hkpCharacterRigidBody

extern "C" hkpCharacterRigidBody* sub_140b99940(hkpCharacterRigidBody* self, unsigned flags) throw(...) {
    hkpCharacterRigidBody_dtor_987a0(self);
    return havok::FreeDestroyed(self, flags);
}
