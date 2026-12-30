// name: hkCapsuleTriangleAgent3::registerAgent3  // src: GUESS (confidence: medium) (fills the agent functions with hkCapsuleTriangleAgent3's and registers them for the shape types 5 and 3)
// sub_140c2f2e0 -- register a state-machine descriptor (callback table of 8 entries) with (5, 3).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
extern "C" void* hkCapsuleTriangleAgent3_create(char* input, char* entry, char* data);  // 140c2eba0
extern "C" void hkCapsuleTriangleAgent3_process();  // 140c2ebf0
extern "C" void hkCapsuleTriangleAgent3_sepNormal();  // 140c2f050
extern "C" unsigned short* hkCapsuleTriangleAgent3_destroy(void* a1, unsigned short* slots, void* contactMgr, void* a4);  // 140c2f1d0
extern "C" void hkCapsuleTriangleAgent3_removePoint();  // 140c2f250
extern "C" void hkCapsuleTriangleAgent3_commitPotential();  // 140c2f280
extern "C" void EmptyFunction_2f2c0();  // 140c2f2c0
extern "C" void hkCapsuleTriangleAgent3_destroy_Thunk();  // 140c2f2d0
namespace {
struct alignas(16) Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48;
    void* f50;
    void* f58;
    unsigned long long q60, q68;
    unsigned char b70;
    unsigned char w71[2];
    unsigned char pad[0x0d];  // retail's 0x80-byte table slot; callee copies it whole
};
}
extern "C" void sub_140c2f2e0(hkpCollisionDispatcher* a) {
    Cfg c;
    *(unsigned short*)c.w71 = 0;
    c.q38 = 0;
    c.q40 = 0;
    c.q48 = 0;
    c.q60 = 0;
    c.q68 = 0;
    c.fn[0] = (void*)hkCapsuleTriangleAgent3_create;
    c.f58 = (void*)hkCapsuleTriangleAgent3_process;
    c.f50 = (void*)hkCapsuleTriangleAgent3_sepNormal;
    c.fn[2] = (void*)hkCapsuleTriangleAgent3_destroy;
    c.fn[3] = (void*)hkCapsuleTriangleAgent3_removePoint;
    c.fn[4] = (void*)hkCapsuleTriangleAgent3_commitPotential;
    c.fn[5] = (void*)EmptyFunction_2f2c0;
    c.q30 = 0;
    c.b70 = 0;
    c.fn[1] = (void*)hkCapsuleTriangleAgent3_destroy_Thunk;
    hkpCollisionDispatcher_registerAgent3(a, &c, 5, 3);
}
