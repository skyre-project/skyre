// name: hkpMoppAgent::registerAgent  // src: HAVOK_SDK (declared in hkpMoppAgent.h; registers hkpBvTreeAgent's create functions with hkpMoppAgent's linear cast, three pairs)
// sub_140c805c0 -- registers 3 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
#include <intrin.h>
#include "types/hkpBvTreeAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBodyPairCollector.h"

namespace {
struct Rec {
    void* f[4];
    bool b0, b1;
};
}  // namespace

extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints(char* a1, char* a2, char* a3, void* a4) noexcept;  // 140c7c290
extern "C" __int64 hkpBvTreeAgent_createBvTreeShapeAgent(__int64 a1, __int64 a2, __int64 a3, __int64 contactMgr);  // 140c7e4d0
extern "C" hkpBvTreeAgent* hkpBvTreeAgent_createShapeBvAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c7e520
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_80460(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c80460
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_804a0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c804a0
extern "C" void* hkpSymmetricAgentLinearCast_hkpMoppAgent_staticLinearCast(void* bodyA, void* bodyB, const __m128* m, void* collector, void* startCollector);  // 140c804e0
extern "C" void* hkpMoppAgent_staticLinearCast(void* a1, void* a2, void* a3, void* a4);  // 140c806c0
extern "C" void* hkpMoppAgent_createBvBvAgent(void* bodyA, void* bodyB, void* a3, void* contactMgr);  // 140c808c0

extern "C" void sub_140c805c0(long long reg, void*, void*, void*) {
    Rec r;
    r.f[0] = (void*)hkpBvTreeAgent_createShapeBvAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_804a0;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_80460;
    r.f[3] = (void*)hkpSymmetricAgentLinearCast_hkpMoppAgent_staticLinearCast;
    r.b0 = true;
    r.b1 = false;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 10u, 0xFFFFFFFFu);
    r.f[0] = (void*)hkpBvTreeAgent_createBvTreeShapeAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpMoppAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = false;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 0xFFFFFFFFu, 10u);
    r.f[0] = (void*)hkpMoppAgent_createBvBvAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpMoppAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 10u, 10u);
}
