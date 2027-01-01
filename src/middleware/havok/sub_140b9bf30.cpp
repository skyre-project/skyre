// name: hkpCharacterRigidBodyCinfo::~hkpCharacterRigidBodyCinfo  // src: EXE (RTTI: slot 0 of hkpCharacterRigidBodyCinfo's vtable, the deleting destructor)
// Destroys the character rigid body cinfo and, if the flags say so, frees its memory.
#include "types/hkpCharacterRigidBodyCinfo.h"
#include "havok_object.h"

extern "C" hkpCharacterRigidBodyCinfo* sub_140b9bf30(hkpCharacterRigidBodyCinfo* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
