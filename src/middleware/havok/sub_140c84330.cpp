// name: hkpCapsuleCapsuleAgent::registerAgent  // src: HAVOK_SDK (declared in hkpCapsuleCapsuleAgent.h; registers its functions for two capsules)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCapsuleCapsuleAgent.h"
// sub_140c84330 -- registers 1 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" hkpCapsuleCapsuleAgent* hkpCapsuleCapsuleAgent_createCapsuleCapsuleAgent(void* a1, void* a2, void* a3, void* mgr);  // 140c84a40
extern "C" void hkpCapsuleCapsuleAgent_staticGetPenetrations();  // 140c847b0
extern "C" void hkpCapsuleCapsuleAgent_staticGetClosestPoints();  // 140c84590
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140c84330(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = false;
    r.f[0] = (void*)hkpCapsuleCapsuleAgent_createCapsuleCapsuleAgent;
    r.f[1] = (void*)hkpCapsuleCapsuleAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpCapsuleCapsuleAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpIterativeLinearCastAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 5, 5);
}
