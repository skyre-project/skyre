// name: hkpTransformAgent::registerAgent  // src: HAVOK_SDK (called from a matched function 0.712; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpTransformAgent::registerAgent(hkpCollisionDispatcher *))
// sub_140c89ce0 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdPointCollector.h"
struct Rec {
    void* f[4];
    bool b0, b1;
    unsigned char pad[6];
};  // pad: uninitialised stack in retail; keep deterministic
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void hkpTransformAgent_createTransformBAgent();  // 140c8a820
extern "C" long long hkpSymmetricAgentLinearCast_staticGetPenetrations_8ae70(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c8ae70
extern "C" long long hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ae30(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c8ae30
extern "C" void hkpSymmetricAgent_staticLinearCast_8aeb0();  // 140c8aeb0
extern "C" void hkpTransformAgent_createTransformAAgent();  // 140c8a670
extern "C" void hkpTransformAgent_staticGetPenetrations();  // 140c8a400
extern "C" long long hkpTransformAgent_staticGetClosestPoints(char** bodyA, char** bodyB, char** input, void* collector);  // 140c8a290
extern "C" void hkpTransformAgent_staticLinearCast();  // 140c8a110

extern "C" void sub_140c89ce0(hkpCollisionDispatcher* reg) {
    Rec r = {};
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpTransformAgent_createTransformBAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_8ae70;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ae30;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_8aeb0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, -1, 15);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpTransformAgent_createTransformAAgent;
    r.f[1] = (void*)hkpTransformAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpTransformAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpTransformAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 15, -1);
}
