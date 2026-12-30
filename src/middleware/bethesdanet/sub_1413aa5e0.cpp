// name: bnet::TokenUpgradeTask::HasUser  // src: GUESS (confidence: medium) (returns (*bnet::(unknown)::GetShared(this+0x158)) != 0, then releases the shared-pointer control block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413aa5e0: returns (*sub_141305a60(this+0x158)) != 0, then releases the shared-pointer control block.
#include <intrin.h>

namespace {
// Struct_1413aa5e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa5e0_v2 {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa5e0_v2) == 0x10, "Struct_1413aa5e0_v2 layout");
}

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
    volatile Struct_1413aa5e0_v2* controlBlock = (Struct_1413aa5e0_v2*)sp.cb;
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
