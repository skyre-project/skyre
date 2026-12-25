// name: SetCollisionRestitution  // src: GUESS (confidence: high) (writes hkpMaterial::restitution)
// The event "set restitution": how much the object's rigid body bounces.
#include <intrin.h>
#include "havok_collision_event.h"
#include "types/hkpRigidBody.h"
extern "C" void sub_14104dd70(bhkNiCollisionObject* object, const havok::CollisionEvent* event) {
    if (bhkRigidBody* body = havok::RigidBodyOf(object)) ((hkpRigidBody*)body->referencedObject)->material.restitution = event->number;
}
