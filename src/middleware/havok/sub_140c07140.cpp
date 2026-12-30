// name: hkAgentNnMachine_WarpTimeInAgent  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; calls the agent's warp time function by its type)
// sub_140c07140 -- dispatch a per-type handler from a table (stride 0x90 at owner+0x1d08, indexed by node->type byte).
// Types 4 and 0xc first latch a float at +0x28 (equal-to-a ? b : -1.0f) and pass +0x40; types 2/6/10/14 pass +0x30.
#include "types/hkpCollisionInput.h"

namespace {
// Struct_140c07140_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c07140_dispatcher_h {
    unsigned char _pad_0[0x1D08];
    unsigned char agentFunctions[0x8];  // 1D08  src: GUESS (medium)
};
}

namespace {
// Struct_140c07140_dispatcher_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c07140_dispatcher_el {
    unsigned char updateFunction[0x90];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c07140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07140_p {
    unsigned char _pad_0[0x28];
    float lastTime;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char agentData[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char transformedAgentData[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c07140_p) == 0x48, "Struct_140c07140_p layout");
}
typedef void (*Handler)(unsigned char*, unsigned char*, float, float, long long*);
extern "C" void sub_140c07140(Struct_140c07140_p* p, float a, float b, hkpCollisionInput* tbl) {
    Handler h;
    unsigned char* arg;
    switch (((unsigned char*)p)[0]) {
    case 2:
    case 6:
    case 10:
    case 0xe:
        h = *(Handler*)&((Struct_140c07140_dispatcher_el*)((Struct_140c07140_dispatcher_h*)tbl->dispatcher)->agentFunctions)[(unsigned long long)((unsigned char*)p)[1]].updateFunction[0];
        if (h == 0) return;
        arg = (unsigned char*)&p->agentData;
        break;
    case 4:
    case 0xc:
        arg = (unsigned char*)&p->transformedAgentData;
        if (a == p->lastTime) {
            p->lastTime = b;
        } else {
            *(unsigned int*)&p->lastTime = 0xbf800000u;
        }
        h = *(Handler*)&((Struct_140c07140_dispatcher_el*)((Struct_140c07140_dispatcher_h*)tbl->dispatcher)->agentFunctions)[(unsigned long long)((unsigned char*)p)[1]].updateFunction[0];
        if (h == 0) return;
        break;
    default:
        return;
    }
    h((unsigned char*)p, arg, a, b, (long long*)tbl);
}
