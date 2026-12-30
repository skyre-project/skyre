// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpShapeCollectionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> by the exe's RTTI, vtbl_141a1a010+0x40)
// sub_140c80350: swaps the 2nd and 3rd arguments and tail-calls sub_140c8e110.
#include "types/hkpShapeCollectionAgent.h"
#include <stdint.h>

// Opaque_140c80350_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80350_a3;

// Opaque_140c80350_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80350_a4;

extern "C" unsigned long long hkpShapeCollectionAgent_updateShapeCollectionFilter(hkpShapeCollectionAgent* self, const hkpCdBody* pairIn, const hkpCdBody* bodyB, const hkpCollisionInput* collisionIn, hkpConstraintOwner* collectorOut);  // 140c8e110

extern "C" uint64_t sub_140c80350(hkpShapeCollectionAgent* self, uint64_t bodyA, Opaque_140c80350_a3* bodyB, Opaque_140c80350_a4* input, uint64_t constraintOwner) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkpShapeCollectionAgent)
    return hkpShapeCollectionAgent_updateShapeCollectionFilter(self, (const hkpCdBody*)bodyB, (const hkpCdBody*)bodyA, (const hkpCollisionInput*)input, (hkpConstraintOwner*)constraintOwner);
}
