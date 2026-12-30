// name: std::shared_ptr::~shared_ptr_141374fe0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141374fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374fe0_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141374fe0_a1) == 0x10, "Struct_141374fe0_a1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141374fe0(Struct_141374fe0_a1* self /* src: GUESS (medium) */) {
    volatile long* controlBlock = (volatile long*)self->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
}
