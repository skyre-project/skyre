// name: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts  // src: EXE (RTTI: slot 0 of hkpPhysicsSystemWithContacts's vtable, the deleting destructor)
// Destroys the physics system with contacts and, if the flags say so, frees its memory.
#include "types/hkpPhysicsSystemWithContacts.h"
#include "havok_object.h"

extern "C" void hkpPhysicsSystemWithContacts_dtor_a6510(hkpPhysicsSystemWithContacts* self);  // 140ba6510: the destructor proper

extern "C" hkpPhysicsSystemWithContacts* sub_140b9c380(hkpPhysicsSystemWithContacts* self, unsigned flags) throw(...) {
    hkpPhysicsSystemWithContacts_dtor_a6510(self);
    return havok::FreeDestroyed(self, flags);
}
