// name: std::shared_ptr::~shared_ptr_141461e50  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_141461e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461e50_self {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141461e50_self) == 0x10, "Struct_141461e50_self layout");
}
extern "C" void sub_141461e50(Struct_141461e50_self* self) {
    volatile long* p = (volatile long*)self->controlBlock;
    if (p) {
        if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
            (**(void (***)(volatile long*))p)(p);
            if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)p + 8))(p);
        }
    }
}
