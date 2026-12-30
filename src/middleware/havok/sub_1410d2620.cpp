// name: hkpHeightFieldAgent::registerAgent  // src: HAVOK_SDK (between matched neighbours of the same object 0.627; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher *))
// sub_1410d2620: builds two stack-resident handler records and dispatches them via sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdPointCollector.h"
struct Rec {
    void* p[4];
    unsigned short w;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" void* hkpHeightFieldAgent_createHeightFieldAAgent(void* a1, void* bodyB, void* input, void* contactMgr);  // 1410d3470
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_d3ff0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);  // 1410d3ff0
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_d3fb0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);  // 1410d3fb0
extern "C" void hkpSymmetricAgent_hkpHeightFieldAgent_staticLinearCast();  // 1410d4030
extern "C" long long hkpHeightFieldAgent_createHeightFieldAgent(void* bodyA, long long bodyB, long long input, long long mgr);  // 1410d3500
extern "C" void hkpHeightFieldAgent_staticGetPenetrations();  // 1410d26f0
extern "C" void hkpHeightFieldAgent_staticGetClosestPoints();  // 1410d2a60
extern "C" void hkpHeightFieldAgent_staticLinearCast();  // 1410d2f20

extern "C" void sub_1410d2620(hkpCollisionDispatcher* dispatcher /* src: GUESS (medium) */) {
    Rec r;
    r.w = 0x101;
    r.p[0] = (void*)hkpHeightFieldAgent_createHeightFieldAAgent;
    r.p[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_d3ff0;
    r.p[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_d3fb0;
    r.p[3] = (void*)hkpSymmetricAgent_hkpHeightFieldAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent((long long)dispatcher, &r, 0x1a, 0x1b);
    r.w = 0x100;
    r.p[0] = (void*)hkpHeightFieldAgent_createHeightFieldAgent;
    r.p[1] = (void*)hkpHeightFieldAgent_staticGetPenetrations;
    r.p[2] = (void*)hkpHeightFieldAgent_staticGetClosestPoints;
    r.p[3] = (void*)hkpHeightFieldAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent((long long)dispatcher, &r, 0x1b, 0x1a);
}
