// name: SetCollisionFriction  // src: GUESS (confidence: high) (writes hkpMaterial::friction)
// The event "set friction": the friction of the object's rigid body.
#include <intrin.h>
#include "havok_collision_event.h"
#include "types/hkpRigidBody.h"
extern "C" void sub_14104ddb0(bhkNiCollisionObject* object, const havok::CollisionEvent* event) {
    if (bhkRigidBody* body = havok::RigidBodyOf(object)) ((hkpRigidBody*)body->referencedObject)->material.friction = event->number;
}
