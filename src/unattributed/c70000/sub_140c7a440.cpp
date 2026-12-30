// name: hkpAgentRegisterUtil::RegisterAllAgents  // src: GUESS (confidence: medium) (registers two Havok agent function tables via sub_140b34770; one set is symmetric staticLinearCast c)
// sub_140c7a440 -- registers two 4-callback records (flag 0x101 then 0x100) with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpCdBody.h"
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "types/hkpCollisionInput.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(hkpCollisionDispatcher* reg, Rec* rec, unsigned a, int b);  // 140b34770
extern "C" void* hkpBvAgent_createShapeBvAgent(void* bodyA, void* bodyB, void* input, void* contactMgr);  // 140c7b660
extern "C" void* hkpSymmetricAgentLinearCast_hkpBvAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, long long collector);  // 140c7bda0
extern "C" void* hkpSymmetricAgentLinearCast_hkpBvAgent_staticGetClosestPoints(void* bodyA, void* bodyB, void* input, void* collector);  // 140c7bd60
extern "C" void hkpSymmetricAgent_staticLinearCast_7bde0();  // 140c7bde0
extern "C" void* hkpBvAgent_createBvShapeAgent(void* bodyA, void* bodyB, void* input, hkpSimpleConstraintContactMgr* mgr);  // 140c7b5d0
extern "C" void hkpBvAgent_staticGetPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpAllCdBodyPairTempCollector* collector);  // 140c7b0a0
extern "C" void* hkpBvAgent_staticGetClosestPoints(void** a1, void** a2, void** a3, void* a4);  // 140c7ad00
extern "C" void** hkpBvAgent_staticLinearCast(void** bodyA, void** bodyB, void** input, void* collector, void* startCollector);  // 140c7a920

extern "C" void sub_140c7a440(hkpCollisionDispatcher* reg /* src: GUESS (medium) */) {
    Rec r;  // src: GUESS (low) (record of 4 callbacks plus two flags)
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpBvAgent_createShapeBvAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_hkpBvAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_hkpBvAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_7bde0;  // known as hkpSymmetricAgent::staticLinearCast
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, -1, 0x1c);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpBvAgent_createBvShapeAgent;
    r.f[1] = (void*)hkpBvAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpBvAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 0x1c, -1);
}
