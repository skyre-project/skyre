// name: std::shared_ptr::~shared_ptr_141374fe0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141374fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374fe0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141374fe0_a1) == 0x10, "Struct_141374fe0_a1 layout");
}

extern "C" void sub_141374fe0(Struct_141374fe0_a1* a1) {
    volatile long* v1 = (volatile long*)a1->unk08;
    if (v1) {
        if (_InterlockedExchangeAdd(v1 + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)v1))(v1);
            if (_InterlockedExchangeAdd(v1 + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)v1 + 8))(v1);
        }
    }
}
