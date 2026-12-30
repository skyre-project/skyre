// name: hkpMoppAgent_RegisterStream  // src: GUESS (confidence: low) (registers the stream agent's create functions with hkpMoppAgent's linear cast for MOPP shapes, three pairs)
// sub_140c80360 -- registers 3 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdPointCollector.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void* hkpBvTreeStreamAgent_createBvTreeShapeAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7f6f0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_804a0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c804a0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_80460(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c80460
extern "C" void hkpSymmetricAgentLinearCast_hkpMoppAgent_staticLinearCast();  // 140c804e0
extern "C" __int64 hkpBvTreeStreamAgent_createShapeBvAgent(__int64 bodyA, __int64 bodyB, void* input, __int64 mgr);  // 140c7f660
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints();  // 140c7c290
extern "C" void hkpMoppAgent_staticLinearCast();  // 140c806c0
extern "C" void* hkpMoppAgent_createBvBvAgent(void* bodyA, void* bodyB, void* a3, void* contactMgr);  // 140c808c0

extern "C" void sub_140c80360(hkpCollisionDispatcher* reg) {
    Rec r;
    r.f[0] = (void*)hkpBvTreeStreamAgent_createBvTreeShapeAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_804a0;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_80460;
    r.f[3] = (void*)hkpSymmetricAgentLinearCast_hkpMoppAgent_staticLinearCast;
    r.b0 = true;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 10, 19);
    r.f[0] = (void*)hkpBvTreeStreamAgent_createShapeBvAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpMoppAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 19, 10);
    r.f[0] = (void*)hkpMoppAgent_createBvBvAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpMoppAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 10, 10);
}
