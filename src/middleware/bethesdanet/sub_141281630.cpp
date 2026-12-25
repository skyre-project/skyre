// name: std::shared_ptr::~shared_ptr_141281630  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141281630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281630_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141281630_a1) == 0x10, "Struct_141281630_a1 layout");
}

extern "C" __int64 sub_141281630(Struct_141281630_a1* a1) {
    volatile long* v1 = (volatile long*)a1->unk08;
    __int64 result = 0;
    if (v1) {
        result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
        if ((int)result == 1) {
            void* obj = (void*)v1;
            void** vt = *(void***)obj;
            result = ((__int64 (*)(void*))vt[0])(obj);
            if (_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1) {
                return ((__int64 (*)(void*))vt[1])(obj);
            }
        }
    }
    return result;
}
