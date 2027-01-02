// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpBvAgent> by the exe's RTTI, vtbl_141a19bf0+0x40)
// Swaps arguments 2 and 3 and forwards to sub_140c7b2b0.
#include "types/hkpBvAgent.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <stdint.h>

extern "C" void hkpBvAgent_updateShapeCollectionFilter(hkpBvAgent* self, const hkpCdBody* bodyA, void* bodyB, void* input, void* owner);  // 140c7b2b0

extern "C" void sub_140c7bec0(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkpBvAgent)
    hkpBvAgent_updateShapeCollectionFilter(self, bodyB, bodyA, input, constraintOwner);
}
