// name: std::shared_ptr::~shared_ptr_At8_1412f9bf0  // src: GUESS (confidence: high) (drops the reference at +0x10 and destroys object and count block with the last one)
// sub_1412f9bf0: cloned from sub_141281be0 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>

namespace {
// Struct_1412f9bf0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9bf0_r {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f9bf0_r) == 0x10, "Struct_1412f9bf0_r layout");
}

namespace {
// Struct_1412f9bf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9bf0_a1 {
    unsigned char _pad_0[0x10];
    char* sharedControl;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f9bf0_a1) == 0x18, "Struct_1412f9bf0_a1 layout");
}
// Release a refcounted pointer at self+0x10 (strong count +8, weak count +0xC; vtbl[0]=destroy, vtbl[1]=free).
extern "C" void sub_1412f9bf0(Struct_1412f9bf0_a1* self /* src: GUESS (medium) */) {
    Struct_1412f9bf0_r* r = (Struct_1412f9bf0_r*)self->sharedControl;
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
