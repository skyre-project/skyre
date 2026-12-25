// name: hkpBvTreeAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpBvTreeAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// sub_140c7c520: tail-call thunk that drops the first argument and forwards the rest to sub_140c7c550.
#include "types/hkpCdBody.h"
extern "C" long long hkpBvTreeAgent_staticLinearCast(void* a, void** b, void** c, long long d, long long e);  // 140c7c550

extern "C" long long sub_140c7c520(void* self, hkpCdBody* bodyA, long long bodyB, long long input, long long collector, long long startCollector) {
    (void)self;
    return hkpBvTreeAgent_staticLinearCast(bodyA, (void**)bodyB, (void**)input, collector, startCollector);
}
