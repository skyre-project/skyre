// name: hkTransformAgent3_RegisterConvexTransform  // src: GUESS (confidence: low) (registers one set of agent functions for the shape types 2 and 0x13 and, flipped, for 0x13 and 2)
// sub_140c306c0 -- register a descriptor twice, (2, 0x13) then (0x13, 2) with the second-pass flag set.
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
extern "C" void sub_140c2fbb0();
extern "C" void hkPredGskfAgent3_process();  // 140c2fc10
extern "C" void hkPredGskAgent3_sepNormal();  // 140c2f850
extern "C" unsigned char* hkPredGskAgent3_cleanup(char* a1, unsigned char* a2, void* simpleConstraintContactMgr, void* simulationIsland);  // 140c2f990
extern "C" void hkpGskManifold_findPointByKey();  // 140c2fa00
extern "C" void hkPredGskAgent3_commitPotential();  // 140c2fa40
extern "C" void hkPredGskAgent3_createZombie();  // 140c2fa90
extern "C" void hkPredGskAgent3_cleanup_Jump();  // 140c2fac0
namespace {
struct Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48;
    void* f50;
    void* f58;
    unsigned long long q60, q68;
    unsigned char b70;
    unsigned char b71, b72;
};
}
extern "C" void sub_140c306c0(hkpCollisionDispatcher* a) {
    Cfg c;
    *(unsigned short*)&c.b71 = 1;
    c.q30 = 0;
    c.q38 = 0;
    c.q40 = 0;
    c.q48 = 0;
    c.q60 = 0;
    c.q68 = 0;
    c.fn[0] = (void*)sub_140c2fbb0;
    c.f58 = (void*)hkPredGskfAgent3_process;
    c.f50 = (void*)hkPredGskAgent3_sepNormal;
    c.fn[2] = (void*)hkPredGskAgent3_cleanup;
    c.fn[3] = (void*)hkpGskManifold_findPointByKey;
    c.fn[4] = (void*)hkPredGskAgent3_commitPotential;
    c.fn[5] = (void*)hkPredGskAgent3_createZombie;
    c.fn[1] = (void*)hkPredGskAgent3_cleanup_Jump;
    c.b70 = 1;
    hkpCollisionDispatcher_registerAgent3(a, &c, 2, 0x13);
    c.b72 = 1;
    hkpCollisionDispatcher_registerAgent3(a, &c, 0x13, 2);
}
