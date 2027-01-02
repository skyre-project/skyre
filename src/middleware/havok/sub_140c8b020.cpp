// name: hkpListAgent::registerAgent  // src: HAVOK_SDK (called from a matched function 0.864; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpListAgent::registerAgent(hkpCollisionDispatcher *))
// sub_140c8b020 -- builds callback records via helper fns (record = 4 fn ptrs + 2 flag bytes) and registers them with sub_140b34770.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionDispatcher.h"
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void hkpListAgent_initAgentFunc(Rec*);  // 140c8afa0
extern "C" void hkpListAgent_initAgentFuncInverse(Rec*);  // 140c8afe0

extern "C" void sub_140c8b020(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = false;
    hkpListAgent_initAgentFunc(&r);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 9, -1);
    r.b0 = false;
    r.b1 = false;
    hkpListAgent_initAgentFuncInverse(&r);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, -1, 9);
}
