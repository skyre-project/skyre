// name: hkpPredGskfAgent::registerAgent  // src: HAVOK_SDK (declared in hkpPredGskfAgent.h; registers its functions for the shape type pair 0x13, 0x13)
// sub_140c79460 -- register a 4-callback descriptor (flags 0x0100) with (0x13, 0x13).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void*, void*, int, int);  // 140b34770
extern "C" void* hkpPredGskfAgent_createPredGskfAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c79a50
extern "C" unsigned long long* hkpGskBaseAgent_staticGetPenetrations(__int64* bodyA, __int64 bodyB, __int64 input, void** collector);  // 140cc27f0
extern "C" void hkpGskBaseAgent_staticGetClosestPoints();  // 140cc2b00
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120
namespace {
struct D {
    void* fn[4];
    unsigned short w;
};
}
extern "C" void sub_140c79460(hkpCollisionDispatcher* a) {
    D d;
    d.w = 0x100;
    d.fn[0] = (void*)hkpPredGskfAgent_createPredGskfAgent;
    d.fn[1] = (void*)hkpGskBaseAgent_staticGetPenetrations;
    d.fn[2] = (void*)hkpGskBaseAgent_staticGetClosestPoints;
    d.fn[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(a, &d, 0x13, 0x13);
}
