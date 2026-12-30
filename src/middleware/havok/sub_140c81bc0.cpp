// name: hkpSphereCapsuleAgent::registerAgent  // src: HAVOK_SDK (between matched neighbours of the same object 0.652; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSphereCapsuleAgent::registerAgent(hkpCollisionDispatcher *))
// sub_140c81bc0 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpSymmetricAgentFlipBodyCollector.h"
#include "types/hkpCdPointCollector.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void* hkpSphereCapsuleAgent_createCapsuleSphereAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c825b0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_82f80(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpSymmetricAgentFlipBodyCollector* collector);  // 140c82f80
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_82f40(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c82f40
extern "C" void hkpSymmetricAgent_staticLinearCast_82fc0();  // 140c82fc0
extern "C" void* hkpSphereCapsuleAgent_createSphereCapsuleAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c82560
extern "C" void hkpSphereCapsuleAgent_staticGetPenetrations();  // 140c82390
extern "C" void sub_140c81ff0();
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140c81bc0(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = true;
    r.b1 = false;
    r.f[0] = (void*)hkpSphereCapsuleAgent_createCapsuleSphereAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_82f80;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_82f40;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_82fc0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 5, 1);
    r.b0 = false;
    r.b1 = false;
    r.f[0] = (void*)hkpSphereCapsuleAgent_createSphereCapsuleAgent;
    r.f[1] = (void*)hkpSphereCapsuleAgent_staticGetPenetrations;
    r.f[2] = (void*)sub_140c81ff0;
    r.f[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 1, 5);
}
