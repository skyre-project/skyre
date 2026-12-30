// name: hkListAgent3::create  // src: HAVOK_SDK (similar code, object vote 0.903, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkListAgent3::create(hkpAgent3Input const &,hkpAgentEntry *,void *))
// sub_140c30a10: init record at a3+0x10 (skipped if a3==-8), call sub_140c9caf0, return a3+0x20
#include "types/hkpAgent3Input.h"

namespace {
// Struct_140c30a10_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c30a10_p_2 {
    unsigned char _pad_0[0xC];
    unsigned int capacityAndFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a10_p_2) == 0x10, "Struct_140c30a10_p_2 layout");
}

namespace {
// Struct_140c30a10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a10_a3 {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryEnd[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c30a10_a3) == 0x28, "Struct_140c30a10_a3 layout");
}

namespace {
// Struct_140c30a10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a10_p {
    long long sectors;                    // 00  src: GUESS (low)
    long long sectorCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c30a10_p) == 0x10, "Struct_140c30a10_p layout");
}
extern "C" void hkAgent1nMachine_Create(void*);  // 140c9caf0

extern "C" __int64 sub_140c30a10(__int64 a1, hkpAgent3Input* a2, Struct_140c30a10_a3* agentEntry /* src: GUESS (low) */) {
    Struct_140c30a10_p* p = (Struct_140c30a10_p*)&agentEntry->agentTrack;
    if (p != 0) {
        p->sectorCount = 0;
        p->sectors = 0;
        *(unsigned int*)&p->sectorCount = 0;
        ((Struct_140c30a10_p_2*)p)->capacityAndFlags = 0x80000000u;
    }
    hkAgent1nMachine_Create(&agentEntry->agentTrack);
    return (long long)&agentEntry->entryEnd;
}
