// name: std::shared_ptr::shared_ptr_FromAt8  // src: GUESS (confidence: high) (copies the counted pointer pair at +8 into the result and raises its use count)
// sub_1413056d0: copies (ptr, refblock) at +0x08/+0x10 into out-param with atomic refcount increment
#include <intrin.h>

namespace {
// Struct_1413056d0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413056d0_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413056d0_ctrl) == 0xC, "Struct_1413056d0_ctrl layout");
}

namespace {
// Struct_1413056d0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413056d0_out {
    void* pointee;                        // 00  src: GUESS (medium)
    void* ctrl;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413056d0_out) == 0x10, "Struct_1413056d0_out layout");
}

namespace {
// Struct_1413056d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413056d0_self {
    unsigned char _pad_0[0x8];
    void* pointee;                        // 08  src: GUESS (medium)
    void* ctrl;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1413056d0_self) == 0x18, "Struct_1413056d0_self layout");
}

extern "C" void** sub_1413056d0(Struct_1413056d0_self* self, Struct_1413056d0_out* out) {
    Struct_1413056d0_ctrl* ctrl = (Struct_1413056d0_ctrl*)self->ctrl;
    out->pointee = 0;
    out->ctrl = 0;
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->refCount);
        ctrl = (Struct_1413056d0_ctrl*)self->ctrl;
    }
    out->pointee = self->pointee;
    out->ctrl = ctrl;
    return (void**)out;
}
