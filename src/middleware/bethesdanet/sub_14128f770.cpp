// name: std::shared_ptr::~shared_ptr_14128f770  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_14128f770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128f770_a1 {
    unsigned char _pad_0[0x8];
    void* refBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14128f770_a1) == 0x10, "Struct_14128f770_a1 layout");
}

// Release one shared-ownership reference held at holder+8 (strong/weak control block); destroy/delete on last ref.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14128f770(Struct_14128f770_a1* holder /* src: GUESS (medium) */) {
    volatile long* refBlock = (volatile long*)holder->refBlock;
    if (refBlock) {
        if (_InterlockedExchangeAdd(refBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)refBlock + 0))(refBlock);
            if (_InterlockedExchangeAdd(refBlock + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)refBlock + 8))(refBlock);
            }
        }
    }
}
