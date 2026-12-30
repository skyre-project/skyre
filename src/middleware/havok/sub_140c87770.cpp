// name: hkpMultiSphereTriangleAgent::registerAgent  // src: HAVOK_SDK (declared in hkpMultiSphereTriangleAgent.h; registers both orders)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpMultiSphereTriangleAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
// sub_140c87770 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void* hkpMultiSphereTriangleAgent_createTriangleMultiSphereAgent(void* bodyA, void* bodyB, void* input, void* contactMgr);  // 140c881f0
extern "C" long long hkpSymmetricAgentLinearCast_staticGetPenetrations_888e0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c888e0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_888a0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, long long collector);  // 140c888a0
extern "C" void hkpSymmetricAgent_staticLinearCast_88920();  // 140c88920
extern "C" hkpMultiSphereTriangleAgent* hkpMultiSphereTriangleAgent_createMultiSphereTriangleAgent(void* a1, void** bodyA, void* a3, void* mgr);  // 140c88160
extern "C" void hkpMultiSphereTriangleAgent_staticGetPenetrations();  // 140c879e0
extern "C" void hkpMultiSphereTriangleAgent_staticGetClosestPoints();  // 140c87e50
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140c87770(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = true;
    r.b1 = false;
    r.f[0] = (void*)hkpMultiSphereTriangleAgent_createTriangleMultiSphereAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_888e0;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_888a0;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_88920;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 3, 22);
    r.b0 = false;
    r.b1 = false;
    r.f[0] = (void*)hkpMultiSphereTriangleAgent_createMultiSphereTriangleAgent;
    r.f[1] = (void*)hkpMultiSphereTriangleAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpMultiSphereTriangleAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 22, 3);
}
