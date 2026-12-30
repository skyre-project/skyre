// name: std::shared_ptr::~shared_ptr_At8_1413867d0  // src: GUESS (confidence: high) (drops the reference at +0x10 and destroys object and count block with the last one)
#include <intrin.h>

namespace {
// Struct_1413867d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413867d0_a1 {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413867d0_a1) == 0x18, "Struct_1413867d0_a1 layout");
}
// sub_1413867d0: release ref-counted object at a1+0x10 (strong at +8, weak at +0xC; vtbl[0]=destroy, vtbl[1]=free)
extern "C" unsigned long long sub_1413867d0(Struct_1413867d0_a1* self) {
    volatile long* unk10 = (volatile long*)self->controlBlock;
    unsigned long long result = 0;
    if (unk10) {
        result = (unsigned int)_InterlockedExchangeAdd(unk10 + 2, -1);
        if ((int)result == 1) {
            (*(void (**)(void*))(*(char**)unk10))((void*)unk10);
            if (_InterlockedExchangeAdd(unk10 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk10 + 8))((void*)unk10);
        }
    }
    return result;
}
