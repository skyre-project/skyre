// name: hkpCharacterRigidBody::~hkpCharacterRigidBody_Body  // src: GUESS (confidence: medium) (drops the listener, clears it and takes the character's body apart; both controller destructors call it)
#include "types/hkpWorld.h"
#include "types/ahkpCharacterRigidBody.h"
#include "types/hkpRigidBody.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" long long hkpWorld_removeWorldPostSimulationListener(void* a, void* b);  // 140b591a0

// Releases the object at +0x28, clears it, and tail-calls sub_140b591a0 on the +0x20 child if present.
extern "C" long long sub_140b988c0(ahkpCharacterRigidBody* self /* src: GUESS (medium) */) {
    hkReferencedObject_RemoveReference((RefObj*)self->listener);
    hkpRigidBody* result = self->character;
    self->listener = 0;
    hkpWorld* v3 = result->world;
    if (v3)
        return hkpWorld_removeWorldPostSimulationListener(v3, &self->__vftable_hkpWorldPostSimulationListener_);
    return (long long)result;
}
