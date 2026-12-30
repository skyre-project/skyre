// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (decrements strong count at holder+8, runs vtbl[0] on zero, then weak-count release and vtbl[1] free)
// Release refcounted pointer at [a1+8]: strong count +8 -> vtbl[0]; weak count +0xC -> vtbl[1].
#include <intrin.h>

namespace {
// Struct_1405fc250_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc250_holder {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc250_holder) == 0x10, "Struct_1405fc250_holder layout");
}
extern "C" __int64 sub_1405fc250(Struct_1405fc250_holder* holder /* src: GUESS (medium) */) {
    volatile long* ctrl = (volatile long*)holder->ctrl;  // src: GUESS (medium) control block at holder+8
    __int64 result = 0;  // src: GUESS (low) return value, forwarded from the dtor call
    if (ctrl) {
        result = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, 0xFFFFFFFF);  // strong count at +8
        if ((int)result == 1) {
            result = (*(__int64 (**)(void*))(*(char**)ctrl))((void*)ctrl);  // vtbl[0]: destroy object
            if (_InterlockedExchangeAdd(ctrl + 3, 0xFFFFFFFF) == 1)  // weak count at +0xC
                return (*(__int64 (**)(void*))(*(char**)ctrl + 8))((void*)ctrl);  // vtbl[1]: free block
        }
    }
    return result;
}
