// name: std::shared_ptr::~shared_ptr_141336190  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141336190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336190_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336190_a1) == 0x10, "Struct_141336190_a1 layout");
}
extern "C" __int64 sub_141336190(Struct_141336190_a1* self /* src: GUESS (high) */) {
    volatile long* p = (volatile long*)self->controlBlock;
    __int64 result = 0;
    if (p) {
        result = (unsigned int)_InterlockedExchangeAdd(p + 2, -1);
        if ((int)result == 1) {
            void* obj = (void*)p;
            result = (*(__int64 (**)(void*))(*(char**)obj + 0))(obj);
            if (_InterlockedExchangeAdd(p + 3, -1) == 1) {
                obj = (void*)p;
                return (*(__int64 (**)(void*))(*(char**)obj + 8))(obj);
            }
        }
    }
    return result;
}
