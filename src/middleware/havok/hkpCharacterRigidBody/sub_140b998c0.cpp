// name: hkpCharacterRigidBody::entityRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpEntityListener; Havok's name for it; CommonLib: EntityRemovedCallback)
// The body has left the world, so the character no longer waits for the end of the simulation step and gives up the reference
// it got when the body was added.
#include <stddef.h>
#include "havok_object.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpWorldObject.h"

extern "C" void hkpWorld_removeWorldPostSimulationListener(hkpWorld* world, void* listener);  // 140b591a0: hkpWorld::removeWorldPostSimulationListener

// `self` is the entity listener inside the object.
extern "C" void sub_140b998c0(void** self, hkpWorldObject* entity) {
    auto* character = (hkpCharacterRigidBody*)((char*)self - offsetof(hkpCharacterRigidBody, __vftable_hkpEntityListener_));
    if (character->listener)
        hkpWorld_removeWorldPostSimulationListener(entity->world, character ? &character->__vftable_hkpWorldPostSimulationListener_ : nullptr);
    hkReferencedObject_RemoveReference(character);
}
