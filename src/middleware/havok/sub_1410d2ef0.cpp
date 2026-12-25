// name: hkpHeightFieldAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpHeightFieldAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// sub_1410d2ef0: tail-call thunk to sub_1410d2f20, dropping a1 and forwarding a2..a6.
#include "types/hkpHeightFieldAgent.h"
extern "C" long long hkpHeightFieldAgent_staticLinearCast(long long, long long, long long, long long, long long);  // 1410d2f20

extern "C" long long sub_1410d2ef0(hkpHeightFieldAgent* self, long long bodyA, long long bodyB, long long input, long long collector, long long startCollector) {
    return hkpHeightFieldAgent_staticLinearCast(bodyA, bodyB, input, collector, startCollector);
}
