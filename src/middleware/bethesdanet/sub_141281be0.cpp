// name: std::shared_ptr::~shared_ptr_At8_141281be0  // src: GUESS (confidence: high) (drops the reference at +0x10 and destroys object and count block with the last one)
#include <intrin.h>

namespace {
// Struct_141281be0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281be0_r {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281be0_r) == 0x10, "Struct_141281be0_r layout");
}

namespace {
// Struct_141281be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281be0_a1 {
    unsigned char _pad_0[0x10];
    char* refBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281be0_a1) == 0x18, "Struct_141281be0_a1 layout");
}
// Release a refcounted pointer at holder+0x10 (strong count +8, weak count +0xC; vtbl[0]=destroy, vtbl[1]=free).
extern "C" void sub_141281be0(Struct_141281be0_a1* holder /* src: GUESS (medium) */) {
    Struct_141281be0_r* r = (Struct_141281be0_r*)holder->refBlock;
    if (r) {
        volatile long* strong = (volatile long*)&r->refCount;
        volatile long* weak = (volatile long*)&r->weakCount;
        if (_InterlockedExchangeAdd(strong, -1) == 1) {
            (*(void (**)(void*))(r->vtbl))(r);
            if (_InterlockedExchangeAdd(weak, -1) == 1)
                (*(void (**)(void*))(r->vtbl + 8))(r);
        }
    }
}
