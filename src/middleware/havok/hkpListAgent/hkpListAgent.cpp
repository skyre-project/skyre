// hkpListAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpListAgent.h
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <stdint.h>
#include "types/hkpListAgent.h"
extern "C" long long hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60(void* bodyA, void* bodyB, void* input, void* collector);
extern "C" __int64 hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(__int64 bodyA, __int64 bodyB, __int64 input, __int64 collector);

// sub_140c8b2a0  name: hkpListAgent::getClosestPoints  // src: HAVOK_SDK (slot 0x4 of hkpListAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollision; class hkpListAgent by the exe's RTTI, vtbl_141a1abc8+0x20)
// sub_140c8b2a0: argument-shifting thunk to sub_140c8ba60
long long hkpListAgent::getClosestPoints_140c8b2a0(hkpCdBody* bodyA /* src: LE_MAP */, hkpCdBody* bodyB /* src: LE_MAP */, hkpCollisionInput* input /* src: LE_MAP */, hkpCdPointCollector* pointDetails /* src: LE_MAP */) {
    SKD_FN(140c8b2a0);
    void* self = (void*)this;
    (void)self;
    return hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60(bodyA, bodyB, input, pointDetails);
}

// sub_140c8b2d0  name: hkpListAgent::getPenetrations  // src: HAVOK_SDK (slot 0x3 of hkpListAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionI; class hkpListAgent by the exe's RTTI, vtbl_141a1abc8+0x18)
// sub_140c8b2d0: forwards (a2, a3, a4, a5) to sub_140c8baa0
__int64 hkpListAgent::getPenetrations_140c8b2d0(__int64 bodyA, __int64 bodyB, __int64 input, __int64 collector) {
    SKD_FN(140c8b2d0);  // src: GUESS (confidence: low) (read off the code: a1 -> hkpListAgent)
    (void)this;
    return hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(bodyA, bodyB, input, collector);
}
