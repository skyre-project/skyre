// name: SmartPtrRelease  // src: GUESS (confidence: low) (lock-decrement at +8 then vtbl dtor call, refcount-style release)
#include <intrin.h>

namespace {
// Struct_1405fc430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc430_self {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc430_self) == 0x10, "Struct_1405fc430_self layout");
}
extern "C" long long sub_1405fc430(Struct_1405fc430_self* self /* src: GUESS (medium) */) {
    volatile long* controlBlock = (volatile long*)self->controlBlock;  // src: GUESS (medium) (holds refcount block pointer at +8)
    long long ret = 0;  // src: GUESS (medium) (return value, 0 when no block)
    if (controlBlock) {
        ret = (unsigned int)_InterlockedExchangeAdd(controlBlock + 2, -1);  // strong count at +8
        if ((unsigned int)ret == 1) {
            // last strong ref: destroy the object via vtable slot 0
            ret = (*(long long (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            // weak count at +12; last weak ref frees the block via vtable slot 1
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                return (*(long long (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return ret;  // src: GUESS (low)
}
