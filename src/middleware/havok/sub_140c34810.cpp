// name: hkpCollectionAgent3::registerAgent3  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.659))
// sub_140c34810 -- register a zeroed config built by sub_140c34880 as (0x13, 7).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollectionAgent3_initAgentFunc(void*);  // 140c34880
extern "C" void hkpCollisionDispatcher_registerAgent3(void*, void*, int, int);  // 140b34f20
namespace {
struct Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48, q50, q58, q60, q68;
    unsigned char t[3];
};
}
extern "C" void sub_140c34810(hkpCollisionDispatcher* a) {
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
    hkpCollectionAgent3_initAgentFunc(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, 0x13, 7);
}
