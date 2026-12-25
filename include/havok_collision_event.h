// havok_collision_event.h -- what Bethesda's code tells every collision object of a scene graph: NiAVObject::VisitCollisionTree calls
// one function with the event for each of them.
// Names src: GUESS (confidence: medium) (what the functions do with it)
#pragma once
#include <stddef.h>
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkWorldObject.h"

namespace havok {

struct CollisionEvent {
    void* unk00;           // 00
    bool visitChildren;    // 08
    unsigned char pad09[3];  // 09
    int kind;              // 0C
    union {                // 10
        const void* vector;
        float number;
    };
    int unk18;             // 18
    int pad1C;             // 1C
};
static_assert(offsetof(CollisionEvent, kind) == 0x0C && offsetof(CollisionEvent, vector) == 0x10 && sizeof(CollisionEvent) == 0x20, "CollisionEvent layout");

__forceinline bhkRigidBody* RigidBodyOf(const bhkNiCollisionObject* object) { return object->body ? object->body->AsBhkRigidBody() : nullptr; }

// Havok measures in metres: a vector shorter than a millimetre in every direction counts as nothing.
__forceinline bool IsNearZero(__m128 v) {
    constexpr int kXyz = 7;
    const __m128 size = _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    return (_mm_movemask_ps(_mm_cmple_ps(size, _mm_set1_ps(0.001f))) & kXyz) == kXyz;
}

}  // namespace havok
