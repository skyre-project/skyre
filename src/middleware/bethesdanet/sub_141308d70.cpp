// name: std::shared_ptr::~shared_ptr_141308d70  // src: GUESS (confidence: high) (drops the reference and destroys object and count block with the last one)
#include <intrin.h>

namespace {
// Struct_141308d70_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d70_cb {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141308d70_cb) == 0x10, "Struct_141308d70_cb layout");
}

namespace {
// Struct_141308d70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d70_a2 {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141308d70_a2) == 0x10, "Struct_141308d70_a2 layout");
}

extern "C" void sub_141308d70(void* a1, Struct_141308d70_a2* sharedRef /* src: GUESS (medium) */) {
    volatile Struct_141308d70_cb* cb = (Struct_141308d70_cb*)sharedRef->callback;
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)cb))((void*)cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)cb + 0x8))((void*)cb);
        }
    }
}
