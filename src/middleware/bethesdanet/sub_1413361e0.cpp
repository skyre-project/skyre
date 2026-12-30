// name: std::shared_ptr::~shared_ptr_1413361e0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_1413361e0_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413361e0_cb {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413361e0_cb) == 0x10, "Struct_1413361e0_cb layout");
}

namespace {
// Struct_1413361e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413361e0_self {
    unsigned char _pad_0[0x8];
    char* callback;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413361e0_self) == 0x10, "Struct_1413361e0_self layout");
}

// releases the shared control block stored at [this+8] (use count +8, weak count +0xC)
extern "C" void sub_1413361e0(Struct_1413361e0_self* self) {
    Struct_1413361e0_cb* cb = (Struct_1413361e0_cb*)self->callback;
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(void (**)(void*))(cb->vtbl))(cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1) {
                (*(void (**)(void*))(cb->vtbl + 8))(cb);
            }
        }
    }
}
