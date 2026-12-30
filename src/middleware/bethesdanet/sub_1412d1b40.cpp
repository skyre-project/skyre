// name: std::shared_ptr::~shared_ptr_1412d1b40  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
// sub_1412d1b40: release a refcounted ptr at a1+8 (strong count +8, weak +0xC; vtbl[0]=dispose, vtbl[1]=delete)
#include <intrin.h>

namespace {
// Struct_1412d1b40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1b40_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d1b40_a1) == 0x10, "Struct_1412d1b40_a1 layout");
}
extern "C" __int64 sub_1412d1b40(Struct_1412d1b40_a1* a1) {
    volatile char* v = (volatile char*)a1->controlBlock;
    __int64 result = 0;
    if (v) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(v + 8), -1);
        if ((int)result == 1) {
            result = (*(__int64 (**)(volatile char*))(*(char**)v))(v);
            if (_InterlockedExchangeAdd((volatile long*)(v + 0xC), -1) == 1)
                return (*(__int64 (**)(volatile char*))(*(char**)v + 8))(v);
        }
    }
    return result;
}
