// name: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil  // src: GUESS (confidence: high) (constructor pattern, two vtable pointers installed, fields zeroed, returns self)
// sub_140b810b0: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil
#include "types/hkpEndOfStepCallbackUtil.h"
#include <stdint.h>

namespace {
// Struct_140b810b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpEndOfStepCallbackUtil at the same offsets
}

extern "C" char vtbl_1419f63e0[];
extern "C" char vtbl_1419f6400[];

extern "C" void* sub_140b810b0(hkpEndOfStepCallbackUtil* self) {
    hkpEndOfStepCallbackUtil* p = self;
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
