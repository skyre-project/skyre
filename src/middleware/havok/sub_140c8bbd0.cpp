// name: hkpConvexListAgent::registerAgent  // src: HAVOK_SDK (declared in hkpConvexListAgent.h; registers convex list against convex, the other order and two convex lists)
// sub_140c8bbd0 -- registers 3 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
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
extern "C" void* hkpConvexListAgent_createConvexListConvexAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c8cbd0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_8d410(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 140c8d410
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_8d3d0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 140c8d3d0
extern "C" void hkpSymmetricAgent_staticLinearCast_8d450();  // 140c8d450
extern "C" void* hkpConvexListAgent_createConvexConvexListAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c8ca70
extern "C" void* hkpConvexListAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, void* collector);  // 140c8c630
extern "C" unsigned long long hkpConvexListAgent_staticGetClosestPoints(void* bodyA, void* bodyB, void* input, void** collector);  // 140c8c440
extern "C" void* hkpConvexListAgent_staticLinearCast(void* bodyA, void* bodyB, void* input, void* collector, void* startCollector);  // 140c8c2d0
extern "C" void* hkpConvexListAgent_createConvexListConvexListAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c8cd40

extern "C" void sub_140c8bbd0(hkpCollisionDispatcher* reg) {
    Rec r;
    r.f[0] = (void*)hkpConvexListAgent_createConvexListConvexAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_8d410;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_8d3d0;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_8d450;
    r.b0 = true;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 23, 19);
    r.f[0] = (void*)hkpConvexListAgent_createConvexConvexListAgent;
    r.f[1] = (void*)hkpConvexListAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpConvexListAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpConvexListAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 19, 23);
    r.f[0] = (void*)hkpConvexListAgent_createConvexListConvexListAgent;
    r.f[1] = (void*)hkpConvexListAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpConvexListAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpConvexListAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 23, 23);
}
