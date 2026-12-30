// name: hkpBvTreeStreamAgent::registerAgent  // src: HAVOK_SDK (declared in hkpBvTreeStreamAgent.h; registers its functions for both orders)
// sub_140c7ecc0 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void* hkpBvTreeStreamAgent_createBvTreeShapeAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7f6f0
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations(void* a1, void* bodyA, void* input, void* a4);  // 140c7eb90
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints(void* bodyB, void* bodyA, void* input, void* a4);  // 140c7eb50
extern "C" void hkpSymmetricAgent_staticLinearCast_7ebd0();  // 140c7ebd0
extern "C" __int64 hkpBvTreeStreamAgent_createShapeBvAgent(__int64 bodyA, __int64 bodyB, void* input, __int64 mgr);  // 140c7f660
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints();  // 140c7c290
extern "C" void hkpBvTreeAgent_staticLinearCast();  // 140c7c550

extern "C" void sub_140c7ecc0(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpBvTreeStreamAgent_createBvTreeShapeAgent;
    r.f[1] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_7ebd0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 8, 19);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpBvTreeStreamAgent_createShapeBvAgent;
    r.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpBvTreeAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 19, 8);
}
