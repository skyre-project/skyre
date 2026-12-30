// name: std::shared_ptr::~shared_ptr_1413368a0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
// sub_1413368a0: cloned from sub_1405758a0 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>

namespace {
// Struct_1413368a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413368a0_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413368a0_a1) == 0x10, "Struct_1413368a0_a1 layout");
}
extern "C" void sub_1413368a0(Struct_1413368a0_a1* self /* src: GUESS (high) */) {
    volatile long* p = (volatile long*)self->controlBlock;
    if (p) {
        if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)p))((void*)p);
            if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)p + 8))((void*)p);
        }
    }
}
