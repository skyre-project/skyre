// name: std::shared_ptr::shared_ptr_FromAt18  // src: GUESS (confidence: medium) (copies ref-counted pair at self+0x18..0x20 into out and increments refcount)
// sub_141305a30: copies ref-counted pair at self+0x18..0x20 into out and increments refcount
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141305a30_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305a30_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305a30_ctrl) == 0xC, "Struct_141305a30_ctrl layout");
}

namespace {
// Struct_141305a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305a30_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* ctrl;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141305a30_self) == 0x28, "Struct_141305a30_self layout");
}

extern "C" void** sub_141305a30(Struct_141305a30_self* self, void** out) {
    Struct_141305a30_ctrl* ctrl = (Struct_141305a30_ctrl*)self->ctrl;
    out[0] = nullptr;
    out[1] = nullptr;
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->refCount);
        ctrl = (Struct_141305a30_ctrl*)self->ctrl;
    }
    out[0] = self->unk18;
    out[1] = ctrl;
    return out;
}
