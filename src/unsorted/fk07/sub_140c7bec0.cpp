// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpBvAgent> by the exe's RTTI, vtbl_141a19bf0+0x40)
// Swaps arguments 2 and 3 and forwards to sub_140c7b2b0.
#include "types/hkpBvAgent.h"
#include <stdint.h>

// Opaque_140c7bec0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7bec0_a2;

// Opaque_140c7bec0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7bec0_a3;

// Opaque_140c7bec0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7bec0_a4;

// Opaque_140c7bec0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7bec0_a5;

extern "C" void hkpBvAgent_updateShapeCollectionFilter(hkpBvAgent* self, const hkpCdBody* bodyA, void* bodyB, void* input, void* owner);  // 140c7b2b0

extern "C" void sub_140c7bec0(hkpBvAgent* self, Opaque_140c7bec0_a2* bodyA, Opaque_140c7bec0_a3* bodyB, Opaque_140c7bec0_a4* input, Opaque_140c7bec0_a5* constraintOwner) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkpBvAgent)
    hkpBvAgent_updateShapeCollectionFilter(self, (const hkpCdBody*)bodyB, bodyA, input, constraintOwner);
}
