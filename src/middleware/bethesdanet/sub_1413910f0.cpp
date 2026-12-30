// name: std::shared_ptr::~shared_ptr_1413910f0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_1413910f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413910f0_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413910f0_a1) == 0x10, "Struct_1413910f0_a1 layout");
}

extern "C" long long sub_1413910f0(Struct_1413910f0_a1* self) {
    volatile long* unk08 = (volatile long*)self->controlBlock;
    long long result = 0;
    if (unk08) {
        result = (unsigned)_InterlockedExchangeAdd(unk08 + 2, -1);
        if ((int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)unk08 + 0))((void*)unk08);
            if (_InterlockedExchangeAdd(unk08 + 3, -1) == 1)
                return (*(long long (**)(void*))(*(char**)unk08 + 8))((void*)unk08);
        }
    }
    return result;
}
