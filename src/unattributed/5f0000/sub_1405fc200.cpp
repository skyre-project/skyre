// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (decrements use count at +0x10, calls dispose vtbl[0] at zero, then decrements weak count and calls d)
// Release shared-ptr style control block at a1+8: use-count dispose, weak-count destroy.
#include <intrin.h>

namespace {
// Struct_1405fc200_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc200_holder {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc200_holder) == 0x10, "Struct_1405fc200_holder layout");
}

extern "C" __int64 sub_1405fc200(Struct_1405fc200_holder* holder /* src: GUESS (low) */) {
    volatile long* ctrl = (volatile long*)holder->ctrl;  // src: GUESS (medium) control block at +8
    __int64 status;  // src: GUESS (low) last result / dispose return
    if (ctrl) {
        status = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, -1);  // use count (+0x10)
        if ((int)status == 1) {
            status = (*(__int64 (**)(void*))(*(char**)ctrl))((void*)ctrl);  // vtbl[0]: dispose
            if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1)  // weak count (+0x18)
                return (*(__int64 (**)(void*))(*(char**)ctrl + 8))((void*)ctrl);  // vtbl[1]: destroy
        }
    }
    return status;  // src: GUESS (low)
}
