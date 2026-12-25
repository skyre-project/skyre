// name: std::shared_ptr::~shared_ptr_141281f20  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141281f20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281f20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141281f20_a1) == 0x10, "Struct_141281f20_a1 layout");
}

extern "C" long long sub_141281f20(Struct_141281f20_a1* a1) {
    volatile long* v1 = (volatile long*)a1->unk08;
    long long result = 0;
    if (v1) {
        long dec = -1;
        result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, dec);
        if ((unsigned int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)v1 + 0x0))(const_cast<long*>(v1));
            if (_InterlockedExchangeAdd(v1 + 3, dec) == 1)
                return (*(long long (**)(void*))(*(char**)v1 + 0x8))(const_cast<long*>(v1));
        }
    }
    return result;
}
