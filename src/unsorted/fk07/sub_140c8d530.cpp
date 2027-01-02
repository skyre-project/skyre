// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpConvexListAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpConvexListAgent> by the exe's RTTI, vtbl_141a1ada8+0x40)
// Swaps the second and third arguments and forwards to sub_140c8c760.
#include "types/hkpCdBody.h"
#include "types/hkpConvexListAgent.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionInput.h"

extern "C" void hkpConvexListAgent_updateShapeCollectionFilter(char* self, void* bodyA, void** bodyB, void* input, void* constraintOwner);  // 140c8c760

extern "C" void sub_140c8d530(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) {
    hkpConvexListAgent_updateShapeCollectionFilter((char*)self, bodyB, (void**)bodyA, input, constraintOwner);
}
