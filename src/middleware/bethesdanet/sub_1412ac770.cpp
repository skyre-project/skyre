// name: std::shared_ptr::~shared_ptr_1412ac770  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_1412ac770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac770_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac770_a1) == 0x10, "Struct_1412ac770_a1 layout");
}
extern "C" long long sub_1412ac770(Struct_1412ac770_a1* self) {
    volatile char* unk08 = (volatile char*)self->controlBlock;
    long long result = 0;
    if (unk08) {
        long d = -1;
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)(unk08 + 8), d);
        if ((int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)unk08))((void*)unk08);
            if (_InterlockedExchangeAdd((volatile long*)(unk08 + 0xC), d) == 1)
                return (*(long long (**)(void*))(*(char**)unk08 + 8))((void*)unk08);
        }
    }
    return result;
}
