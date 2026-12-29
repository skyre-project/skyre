// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpTransformAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpTransformAgent> by the exe's RTTI, vtbl_141a1aab8+0x40)
// sub_140c8af90: swaps 2nd and 3rd arguments and tail-calls sub_140c8a5c0
#include "types/hkpTransformAgent.h"
#include <intrin.h>

extern "C" long long hkpTransformAgent_updateShapeCollectionFilter(hkpTransformAgent* self, __m128** bodyA, long long bodyB, long long input, long long constraintOwner);  // 140c8a5c0

extern "C" long long sub_140c8af90(hkpTransformAgent* self, long long bodyA, __m128** bodyB, long long input, long long constraintOwner) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkpTransformAgent)
    return hkpTransformAgent_updateShapeCollectionFilter(self, bodyB, bodyA, input, constraintOwner);
}
