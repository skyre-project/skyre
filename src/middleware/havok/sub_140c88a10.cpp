// name: hkpMultiRayConvexAgent::registerAgent  // src: HAVOK_SDK (declared in hkpMultiRayConvexAgent.h; registers both orders)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpMultiRayConvexAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdPointCollector.h"
// sub_140c88a10 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" hkpMultiRayConvexAgent* hkpMultiRayConvexAgent_createConvexMultiRayAgent(char* bodyA, void** bodyB, void* input, void* mgr);  // 140c89470
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_89bb0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c89bb0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_89b70(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c89b70
extern "C" void hkpSymmetricAgent_staticLinearCast_89bf0();  // 140c89bf0
extern "C" long long hkpMultiRayConvexAgent_createMultiRayConvexAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c893e0
extern "C" void hkpMultiRayConvexAgent_staticGetPenetrations();  // 140c88ae0
extern "C" void bhkMultiRayShape_CastRaysAgainstConvex();  // 140c88fc0
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140c88a10(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpMultiRayConvexAgent_createConvexMultiRayAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_89bb0;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_89b70;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_89bf0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 19, 25);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpMultiRayConvexAgent_createMultiRayConvexAgent;
    r.f[1] = (void*)hkpMultiRayConvexAgent_staticGetPenetrations;
    r.f[2] = (void*)bhkMultiRayShape_CastRaysAgainstConvex;
    r.f[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 25, 19);
}
