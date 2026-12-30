// name: BSTSmartPointerBase::Release  // src: GUESS (confidence: medium) (decrements strong count at +8 and weak count at +0xC, calls vtbl destroy/delete on zero)
#include <intrin.h>

namespace {
// Struct_14058ee00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058ee00_self {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058ee00_self) == 0x10, "Struct_14058ee00_self layout");
}
// Release a refcounted pointer stored at self+8: strong count (+8) -> vtbl[0]; weak count (+0xC) -> vtbl[1].
extern "C" __int64 sub_14058ee00(Struct_14058ee00_self* self /* src: GUESS (high) */) {
    volatile long* refCounted = (volatile long*)self->controlBlock;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (low)
    if (refCounted) {
        result = (unsigned int)_InterlockedExchangeAdd(refCounted + 2, -1);
        if ((int)result == 1) {
            result = (*(__int64 (**)(void*))(*(char**)refCounted))((void*)refCounted);
            if (_InterlockedExchangeAdd(refCounted + 3, -1) == 1)
                return (*(__int64 (**)(void*))(*(char**)refCounted + 8))((void*)refCounted);
        }
    }
    return result;
}
