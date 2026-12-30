// name: hkpSphereBoxAgent::registerAgent  // src: HAVOK_SDK (declared in hkpSphereBoxAgent.h; registers sphere against box in both orders)
// sub_140c86660 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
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
extern "C" void* hkpSphereBoxAgent_createBoxSphereAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c872d0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_87640(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c87640
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_87600(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c87600
extern "C" void hkpSymmetricAgent_staticLinearCast_87680();  // 140c87680
extern "C" void* hkpSphereBoxAgent_createSphereBoxAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c87280
extern "C" void hkpSphereBoxAgent_staticGetPenetrations();  // 140c870e0
extern "C" void sub_140c86da0();
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140c86660(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = true;
    r.b1 = false;
    r.f[0] = (void*)hkpSphereBoxAgent_createBoxSphereAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_87640;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_87600;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_87680;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 4, 1);
    r.b0 = false;
    r.b1 = false;
    r.f[0] = (void*)hkpSphereBoxAgent_createSphereBoxAgent;
    r.f[1] = (void*)hkpSphereBoxAgent_staticGetPenetrations;
    r.f[2] = (void*)sub_140c86da0;
    r.f[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 1, 4);
}
