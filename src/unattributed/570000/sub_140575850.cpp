// name: SharedPtr_Release  // src: GUESS (confidence: medium) (decrements strong count at ctrl+8, disposes on zero, then weak count at ctrl+0xC destroys the contro)
#include <intrin.h>

namespace {
// Struct_140575850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140575850_self {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140575850_self) == 0x10, "Struct_140575850_self layout");
}
// name: sub_140575850  // src: GUESS (confidence: medium) (shared-ptr release: strong/weak count at +8/+0xC)
// Shared-ptr style release: strong count at +8 (dispose vfn 0), weak count at +0xC (destroy vfn 1).
extern "C" __int64 sub_140575850(Struct_140575850_self* self /* src: GUESS (medium) */) {
    volatile long* ctrl;  // src: GUESS (high) control block pointer loaded from self+8
    __int64 ret;  // src: GUESS (medium) return value carried through the dispose path
    ctrl = (volatile long*)self->ctrl;
    if (ctrl) {
        // strong count lives at ctrl+8; the last strong ref disposes the object
        ret = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, -1);
        if ((unsigned int)ret == 1) {
            ret = (*(__int64 (**)(volatile long*))(*(char**)ctrl))(ctrl);
            // weak count at ctrl+0xC; the last weak ref destroys the control block
            if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1)
                return (*(__int64 (**)(volatile long*))(*(char**)ctrl + 8))(ctrl);
        }
    }
    return ret;  // src: GUESS (low)
}
