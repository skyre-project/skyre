// name: std::shared_ptr::~shared_ptr_1412c1ff0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_1412c1ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c1ff0_self {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c1ff0_self) == 0x10, "Struct_1412c1ff0_self layout");
}
// sub_1412c1ff0: shared-count release of the control block at self+8 (use count +8, weak count +0xC, dispose vfn[0], destroy vfn[8]).
extern "C" void sub_1412c1ff0(Struct_1412c1ff0_self* self) {
    volatile long* cb = (volatile long*)self->callback;
    if (cb) {
        if (_InterlockedExchangeAdd(cb + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)cb + 0x0))((void*)cb);
            if (_InterlockedExchangeAdd(cb + 3, -1) == 1) {
                (*(void (**)(void*))(*(char**)cb + 0x8))((void*)cb);
            }
        }
    }
}
