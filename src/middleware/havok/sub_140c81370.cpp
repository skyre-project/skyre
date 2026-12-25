// name: hkpSphereSphereAgent::registerAgent  // src: HAVOK_SDK (declared in hkpSphereSphereAgent.h; registers its functions for two spheres (1, 1))
// sub_140c81370 -- builds callback records via helper fns (record = 4 fn ptrs + 2 flag bytes) and registers them with sub_140b34770.
#include "types/hkpCollisionDispatcher.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void sub_140c81330(Rec*);

extern "C" void sub_140c81370(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = false;
    sub_140c81330(&r);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 1, 1);
}
