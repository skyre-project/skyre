// name: std::shared_ptr::~shared_ptr_141336990  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141336990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336990_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336990_a1) == 0x10, "Struct_141336990_a1 layout");
}

namespace {
struct CtrlBlock {
    void** vt;
    volatile long use;
    volatile long weak;
};
}

// sub_141336990: release a refcounted control block held at obj+8 (use/weak counts).
extern "C" void sub_141336990(Struct_141336990_a1* self /* src: GUESS (high) */) {
    CtrlBlock* p = (CtrlBlock*)self->controlBlock;
    if (p) {
        if (_InterlockedExchangeAdd(&p->use, -1) == 1) {
            (*(void (**)(void*))(*(char**)p + 0))(p);
            if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                (*(void (**)(void*))(*(char**)p + 8))(p);
        }
    }
}
