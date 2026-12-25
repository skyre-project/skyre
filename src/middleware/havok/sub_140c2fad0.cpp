// name: hkPredGskAgent3::registerAgent3  // src: GUESS (confidence: medium) (fills the agent functions (sub_140c2fb50) and registers them for the two given shape types)
// sub_140c2fad0 -- register a zeroed config built by sub_140c2fb50 with caller-supplied (x, y).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkPredGskAgent3_initAgentFunc(void*);  // 140c2fb50
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
namespace {
struct Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48, q50, q58, q60, q68;
    unsigned char t[3];
};
}
extern "C" void sub_140c2fad0(hkpCollisionDispatcher* a, int x, int y) {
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
    hkPredGskAgent3_initAgentFunc(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, x, y);
}
