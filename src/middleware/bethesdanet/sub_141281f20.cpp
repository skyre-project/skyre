// name: std::shared_ptr::~shared_ptr_141281f20  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141281f20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281f20_a1 {
    unsigned char _pad_0[0x8];
    void* refBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141281f20_a1) == 0x10, "Struct_141281f20_a1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141281f20(Struct_141281f20_a1* holder /* src: GUESS (medium) */) {
    volatile long* refBlock = (volatile long*)holder->refBlock;
    long long result = 0;
    if (refBlock) {
        long dec = -1;
        result = (unsigned int)_InterlockedExchangeAdd(refBlock + 2, dec);
        if ((unsigned int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)refBlock + 0x0))(const_cast<long*>(refBlock));
            if (_InterlockedExchangeAdd(refBlock + 3, dec) == 1)
                return (*(long long (**)(void*))(*(char**)refBlock + 0x8))(const_cast<long*>(refBlock));
        }
    }
    return result;
}
