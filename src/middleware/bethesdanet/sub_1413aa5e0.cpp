// name: bnet::TokenUpgradeTask::HasUser  // src: GUESS (confidence: medium) (returns (*bnet::(unknown)::GetShared(this+0x158)) != 0, then releases the shared-pointer control block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413aa5e0: returns (*sub_141305a60(this+0x158)) != 0, then releases the shared-pointer control block.
#include <intrin.h>
#include "types/std__Ref_count_base.h"

namespace {
// Struct_1413aa5e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa5e0_a1 {
    unsigned char _pad_0[0x158];
    unsigned char sessionRef[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413aa5e0_a1) == 0x160, "Struct_1413aa5e0_a1 layout");
}

namespace {
struct SP {
    void* p;
    volatile long* cb;
};
}

extern "C" void* bnet_unknown_GetShared(void* self, void* out);  // 141305a60

extern "C" unsigned int sub_1413aa5e0(Struct_1413aa5e0_a1* self /* src: GUESS (medium) */) {
    SP sp;
    void* shared = bnet_unknown_GetShared(&self->sessionRef, &sp);
    volatile std__Ref_count_base* controlBlock = (std__Ref_count_base*)sp.cb;
    bool result = *(long long*)shared != 0;
    if (!controlBlock)
        return (bool)(result);
    if (_InterlockedDecrement((volatile long*)&controlBlock->useCount) == 0) {
        (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
            (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
    }
    return (bool)(result);
}
