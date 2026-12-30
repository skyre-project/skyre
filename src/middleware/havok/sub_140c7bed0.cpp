// name: hkpBvTreeAgent::registerAgent  // src: HAVOK_SDK (declared in hkpBvTreeAgent.h; registers its functions for bounding volume trees against any type, both orders and tree against tree)
#include "types/hkpBvTreeAgent.h"
// sub_140c7bed0 -- registers 3 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
namespace {
struct Rec {
    void* f[4];
    bool b0;
    bool b1;
};
}  // namespace

extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints(char* a1, char* a2, char* a3, void* a4) noexcept;  // 140c7c290
extern "C" void hkpBvTreeAgent_staticLinearCast(void* a1, void* a2, void* a3, void* a4);  // 140c7c550
extern "C" __int64 hkpBvTreeAgent_createBvTreeShapeAgent(__int64 a1, __int64 a2, __int64 a3, __int64 contactMgr);  // 140c7e4d0
extern "C" hkpBvTreeAgent* hkpBvTreeAgent_createShapeBvAgent(void* a1, void* a2, void* a3, void* contactMgr);  // 140c7e520
extern "C" void* hkpBvTreeAgent_createBvBvAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7e590
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints(void* bodyB, void* bodyA, void* input, void* a4);  // 140c7eb50
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations(void* a1, void* bodyA, void* input, void* a4);  // 140c7eb90
extern "C" void hkpSymmetricAgent_staticLinearCast_7ebd0(void* a1, void* a2, void* a3, void* a4);  // 140c7ebd0

extern "C" void sub_140c7bed0(long long reg, void* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */, void* unusedArg3 /* src: GUESS (low) */) {
    (void)unusedArg1;
    (void)unusedArg2;
    (void)unusedArg3;
    Rec r;
    r.f[0] = (void*)hkpBvTreeAgent_createShapeBvAgent;
    r.f[1] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_7ebd0;
    r.b0 = true;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 8u, 0xFFFFFFFFu);

    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpBvTreeAgent_createBvTreeShapeAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpBvTreeAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 0xFFFFFFFFu, 8u);

    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[0] = (void*)hkpBvTreeAgent_createBvBvAgent;
    r.f[3] = (void*)hkpBvTreeAgent_staticLinearCast;
    r.b0 = false;
    r.b1 = true;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 8u, 8u);
}
