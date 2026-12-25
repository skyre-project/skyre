// name: hkConvexListAgent3::registerAgent3  // src: HAVOK_SDK (between matched neighbours of the same object 0.704; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkConvexListAgent3::registerAgent3(hkpCollisionDispatcher *))
// sub_140c31850 -- register a zeroed config built by sub_140c318d0 twice: (0x13,0x17) and (0x17,0x17).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkConvexListAgent3_initAgentFunc(void*);  // 140c318d0
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
#include <intrin.h>
namespace {
struct Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48, q50, q58, q60, q68;
    unsigned char t[3];
    unsigned char pad[13];  // uninitialised stack padding in retail; copied into the registry, so keep it deterministic
};
}
extern "C" void sub_140c31850(hkpCollisionDispatcher* a) {
    Cfg c;
    __stosq((unsigned long long*)&c, 0, sizeof(c) / 8);
    c.q30 = 0;
    c.q38 = 0;
    c.q40 = 0;
    c.q48 = 0;
    c.q50 = 0;
    c.q60 = 0;
    c.q68 = 0;
    *(unsigned short*)&c.t[0] = 0;
    c.t[2] = 0;
    hkConvexListAgent3_initAgentFunc(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, 0x13, 0x17);
    hkpCollisionDispatcher_registerAgent3(a, &c, 0x17, 0x17);
}
