// name: hkSphereTriangleAgent3::registerAgent3  // src: GUESS (confidence: medium) (fills the agent functions (sub_140c2eb40) and registers them for the shape types 4 and 3)
// sub_140c2ead0 -- init regs: zeroed 0x78-byte config filled by sub_140c2eb40, registered with (4,4).
#include "types/hkpCollisionDispatcher.h"
extern "C" void sub_140c2eb40(void*);
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
namespace {
struct Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48, q50, q58, q60, q68;
    unsigned char t[3];
};
}
extern "C" void sub_140c2ead0(hkpCollisionDispatcher* a) {
    Cfg c;
    c.q30 = 0;
    c.q38 = 0;
    c.q40 = 0;
    c.q48 = 0;
    c.q50 = 0;
    c.q60 = 0;
    c.q68 = 0;
    *(unsigned short*)&c.t[0] = 0;
    c.t[2] = 0;
    sub_140c2eb40(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, 4, 4);
}
