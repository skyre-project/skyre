// name: SharedPtr_CopyWithRef  // src: GUESS (confidence: low) (copies ptr at +0x08 and control block at +0x10, atomically increments refcount at ctrl+8)
// sub_1413056d0: copies (ptr, refblock) at +0x08/+0x10 into out-param with atomic refcount increment
#include <intrin.h>

namespace {
// Struct_1413056d0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413056d0_ctrl {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1413056d0_ctrl) == 0xC, "Struct_1413056d0_ctrl layout");
}

namespace {
// Struct_1413056d0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413056d0_out {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1413056d0_out) == 0x10, "Struct_1413056d0_out layout");
}

namespace {
// Struct_1413056d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413056d0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1413056d0_self) == 0x18, "Struct_1413056d0_self layout");
}

extern "C" void** sub_1413056d0(Struct_1413056d0_self* self, Struct_1413056d0_out* out) {
    Struct_1413056d0_ctrl* ctrl = (Struct_1413056d0_ctrl*)self->unk10;
    out->unk00 = 0;
    out->unk08 = 0;
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->unk08);
        ctrl = (Struct_1413056d0_ctrl*)self->unk10;
    }
    out->unk00 = self->unk08;
    out->unk08 = ctrl;
    return (void**)out;
}
