// name: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil  // src: GUESS (confidence: high) (constructor pattern, two vtable pointers installed, fields zeroed, returns self)
// sub_140b810b0: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil
#include "types/hkpEndOfStepCallbackUtil.h"
#include <stdint.h>

namespace {
// Struct_140b810b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpEndOfStepCallbackUtil at the same offsets
struct Struct_140b810b0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int sequenceNumber;                 // 18
    unsigned char deterministicOrder;                // 1C
    unsigned char _pad_1D[0x3];
    void* collisions;                        // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    void* newCollisions;                        // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    void* removedCollisions;                        // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140b810b0_p) == 0x50, "Struct_140b810b0_p layout");
}

extern "C" char vtbl_1419f63e0[];
extern "C" char vtbl_1419f6400[];

extern "C" void* sub_140b810b0(Struct_140b810b0_p* self) {
    hkpEndOfStepCallbackUtil* p = (hkpEndOfStepCallbackUtil*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419f63e0;
    (*(void**)&static_cast<hkpWorldPostSimulationListener&>(*p)) = vtbl_1419f6400;
    p->sequenceNumber = 0;
    p->deterministicOrder = 0;
    p->collisions.data = 0;
    p->collisions.size = 0;
    p->collisions.capacityAndFlags = 0x80000000u;
    p->newCollisions.data = 0;
    p->newCollisions.size = 0;
    p->newCollisions.capacityAndFlags = 0x80000000u;
    p->removedCollisions.data = 0;
    p->removedCollisions.size = 0;
    p->removedCollisions.capacityAndFlags = 0x80000000u;
    return self;
}
