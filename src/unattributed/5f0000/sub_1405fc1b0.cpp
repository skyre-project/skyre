// name: ReleaseSharedPtrControlBlock  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys object via vtable slot 0 at zero, then frees block via slot )
#include <intrin.h>

namespace {
// Struct_1405fc1b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc1b0_self {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc1b0_self) == 0x10, "Struct_1405fc1b0_self layout");
}

extern "C" long long sub_1405fc1b0(Struct_1405fc1b0_self* self /* src: GUESS (medium) */) {
    // Holder keeps a refcounted control block at +8.
    volatile long* ctrl = (volatile long*)self->ctrl;  // src: GUESS (medium)
    long long ret = 0;  // src: GUESS (low)
    if (ctrl) {
        // Strong count at +8 of the block; last strong ref destroys the object.
        ret = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, -1);
        if ((int)ret == 1) {
            // vtable slot 0: destroy managed object.
            ret = (*(long long (**)(void*))(*(char**)ctrl))((void*)ctrl);
            // Weak count at +12; last weak ref frees the block via vtable slot 1.
            if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1)
                return (*(long long (**)(void*))(*(char**)ctrl + 8))((void*)ctrl);
        }
    }
    return ret;  // src: GUESS (low)
}
