// name: hkBvTreeAgent3::registerAgent3  // src: GUESS (confidence: medium) (fills the agent functions (sub_140c34f30) and registers them for any type against 8)
// sub_140c34ec0 -- register a zeroed config built by sub_140c34f30 as (-1, 8).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkBvTreeAgent3_initAgentFunc(void*);  // 140c34f30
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
extern "C" void sub_140c34ec0(hkpCollisionDispatcher* a) {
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
    hkBvTreeAgent3_initAgentFunc(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, -1, 8);
}
