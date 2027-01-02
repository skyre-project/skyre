// name: hkpPhysicsSystem::addRigidBody  // src: GUESS (confidence: high) (the library declares it; appends to hkpPhysicsSystem::rigidBodies with a reference)
// Adds a rigid body to the system; nothing happens without one.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpPhysicsSystem.h"

extern "C" void sub_140b7ae20(hkpPhysicsSystem* self, hkpRigidBody* body) {
    if (!body) return;
    hkReferencedObject_AddReference(body);
    havok::PushBack(self->rigidBodies, body);
}
