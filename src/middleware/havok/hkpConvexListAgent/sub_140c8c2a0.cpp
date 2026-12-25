// name: hkpConvexListAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpConvexListAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// sub_140c8c2a0: argument-shifting tail-call thunk into sub_140c8c2d0
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpConvexListAgent.h"
#include "types/hkpCdBody.h"
extern "C" __int64 hkpConvexListAgent_staticLinearCast(void*, void*, void*, __int64, __int64);  // 140c8c2d0

extern "C" __int64 sub_140c8c2a0(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB /* src: LE_MAP */, hkpLinearCastCollisionInput* input /* src: LE_MAP */, __int64 collector, __int64 startCollector) {
    return hkpConvexListAgent_staticLinearCast(bodyA, bodyB, input, collector, startCollector);
}
