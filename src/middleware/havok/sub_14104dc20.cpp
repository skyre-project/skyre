// name: MoveCollisionObject  // src: GUESS (confidence: medium) (adds the event's vector to the position of the rigid body)
// The event "move": adds the vector to the position of the object's rigid body. A body that follows an animation goes only a part of the way.
#include <intrin.h>
#include "havok_collision_event.h"
#include "types/bhkBlendCollisionObject.h"

extern "C" void sub_14104dc20(bhkNiCollisionObject* object, const havok::CollisionEvent* event) {
    const bhkBlendCollisionObject* blended = object->AsBhkBlendCollisionObject();
    bhkRigidBody* body = havok::RigidBodyOf(object);
    if (!body || !event->vector) return;

    __m128 distance = _mm_loadu_ps((const float*)event->vector);
    if (blended && !(blended->heirGain >= 1.0f)) {
        if (!(blended->heirGain > 0.0f || blended->heirGain < 0.0f)) return;
        distance = _mm_mul_ps(distance, _mm_set1_ps(blended->velGain));
        if (havok::IsNearZero(distance)) return;
    }

    __m128 position;
    body->GetPosition(&position);
    position = _mm_add_ps(position, distance);
    body->SetPosition(&position);
}
