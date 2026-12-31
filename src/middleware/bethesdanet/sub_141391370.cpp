// name: bnet::ConnectTask::State::~State  // src: GUESS (confidence: low) (run optional callback at +0x30(+0x28), clear +0x28, release refs at +0x18 and +0x8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141391370: run optional callback at +0x30(+0x28), clear +0x28, release refs at +0x18 and +0x8.
#include <intrin.h>

namespace {
// Struct_141391370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391370_a1 {
    unsigned char _pad_0[0x8];
    void* sharedControl;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* weakControl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141391370_a1) == 0x38, "Struct_141391370_a1 layout");
}

extern "C" void sub_141391370(Struct_141391370_a1* self) noexcept {
    try {
        typedef void (*CbFn)(void*);
        CbFn cb = *(CbFn*)&self->deleter;
        if (cb)
            cb(self->resource);
        self->resource = 0;
        volatile long* weakBlock = *(volatile long**)&self->weakControl;
        if (weakBlock) {
            if (_InterlockedExchangeAdd(weakBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)weakBlock + 8))((void*)weakBlock);
        }
        volatile long* sharedBlock = *(volatile long**)&self->sharedControl;
        if (sharedBlock) {
            if (_InterlockedExchangeAdd(sharedBlock + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)sharedBlock + 0))((void*)sharedBlock);
                if (_InterlockedExchangeAdd(sharedBlock + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)sharedBlock + 8))((void*)sharedBlock);
            }
        }
    } catch (...) {
        throw;
    }
}
