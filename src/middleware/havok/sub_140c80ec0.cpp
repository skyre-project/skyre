// name: hkpPhantomAgent::registerAgent  // src: HAVOK_SDK (called from a matched function 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpPhantomAgent::registerAgent(hkpCollisionDispatcher *))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpPhantomAgent.h"
// sub_140c80ec0 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" hkpPhantomAgent* hkpPhantomAgent_createPhantomAgent(char* a1, char* a2, void* a3, void* contactMgr);  // 140c810a0
extern "C" void sub_140c80f60(char* a, char* b, char* c, char* d);
extern "C" void EmptyFunction_80fa0();  // 140c80fa0
extern "C" void EmptyFunction_80fc0();  // 140c80fc0

extern "C" void sub_140c80ec0(hkpCollisionDispatcher* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpPhantomAgent_createPhantomAgent;
    r.f[1] = (void*)sub_140c80f60;
    r.f[2] = (void*)EmptyFunction_80fa0;
    r.f[3] = (void*)EmptyFunction_80fc0;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 30, -1);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, -1, 30);
}
