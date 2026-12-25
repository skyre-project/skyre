// name: hkpCollectionCollectionAgent3::registerAgent3  // src: HAVOK_SDK (between matched neighbours of the same object 0.700; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollectionCollectionAgent3::registerAgent3(hkpCollisionDispatcher *))
// sub_140c33650 -- register a zeroed config built by sub_140c33720 for four (x,y) pairs, then set two enable flags.
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_140c33650_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c33650_t {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
}
extern "C" void hkpCollectionCollectionAgent3_initAgentFunc(void*);  // 140c33720
extern "C" void hkpCollisionDispatcher_registerAgent3(hkpCollisionDispatcher*, void*, int, int);  // 140b34f20
extern "C" char DAT_143271ab0;
namespace {
struct alignas(16) Cfg {
    void* fn[6];
    unsigned long long q30, q38, q40, q48, q50, q58, q60, q68;
    unsigned char t[3];
    unsigned char pad[0x0d];  // retail's 0x80-byte table slot; callee copies it whole
};
}
extern "C" void sub_140c33650(hkpCollisionDispatcher* a) {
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
    hkpCollectionCollectionAgent3_initAgentFunc(&c);
    hkpCollisionDispatcher_registerAgent3(a, &c, 8, 8);
    *(unsigned short*)&((Struct_140c33650_t*)c.t)->unk01 = 0x101;
    hkpCollisionDispatcher_registerAgent3(a, &c, 7, 8);
    hkpCollisionDispatcher_registerAgent3(a, &c, 8, 7);
    hkpCollisionDispatcher_registerAgent3(a, &c, 7, 7);
    a->midphaseAgent3Registered = 1;
    DAT_143271ab0 = 1;
}
