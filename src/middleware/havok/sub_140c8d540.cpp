// name: hkpShapeCollectionAgent::registerAgent  // src: HAVOK_SDK (declared in hkpShapeCollectionAgent.h; registers both orders)
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpAllCdPointTempCollector.h"
// sub_140c8d540 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
namespace {
struct Rec {
    void* f[4];
    bool b0, b1;
};
}  // namespace

extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" hkpShapeCollectionAgent* hkpShapeCollectionAgent_createListBAgent(void* bodyA, void* pairIn, void* contactSrc, void* dispCtx);  // 140c8e6e0
extern "C" __int64 hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c8baa0
extern "C" long long hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpAllCdPointTempCollector* collector);  // 140c8ba60
extern "C" void* hkpSymmetricAgent_staticLinearCast_8bae0(void* a1, void* a2, void* a3, void* a4);  // 140c8bae0
extern "C" long long hkpShapeCollectionAgent_createListAAgent(long long bodyA, long long bodyB, long long input, long long mgr);  // 140c8e650
extern "C" void* hkpShapeCollectionAgent_staticGetPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c8df00
extern "C" unsigned long long* hkpShapeCollectionAgent_staticGetClosestPoints(long long* bodyA, long long* bodyB, long long* input, long long collector);  // 140c8dc00
extern "C" void* hkpShapeCollectionAgent_staticLinearCast(void* bodyA, void* bodyB, void* input, void* collector, void* startCollector);  // 140c8d8d0

extern "C" void sub_140c8d540(long long reg, long long, long long) {
    Rec r;
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpShapeCollectionAgent_createListBAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_8bae0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 0xFFFFFFFFu, 7u);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpShapeCollectionAgent_createListAAgent;
    r.f[1] = (void*)hkpShapeCollectionAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpShapeCollectionAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpShapeCollectionAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 7u, 0xFFFFFFFFu);
}
