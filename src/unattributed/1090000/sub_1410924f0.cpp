// name: ForwardToChildAndAccumulate  // src: GUESS (confidence: low) (calls vtable slot 0x18 on self+0x2a0 with an in/out flag, adds the result into target+8)
// sub_1410924f0: forward call via obj vtable[0x18] on this->+0x2a0, accumulate result into obj+8.

namespace {
// Struct_1410924f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410924f0_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410924f0_self) == 0x2A8, "Struct_1410924f0_self layout");
}

namespace {
// Struct_1410924f0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410924f0_target {
    unsigned char _pad_0[0x8];
    int processedSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410924f0_target) == 0x20, "Struct_1410924f0_target layout");
}
extern "C" int sub_1410924f0(Struct_1410924f0_self* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    int flag = 1;  // passed by pointer as an in/out flag (src: GUESS (low))
    Struct_1410924f0_target* target = (Struct_1410924f0_target*)self->stream;  // src: GUESS (medium)
    int result = (((int (*)(void*, long long, int, int*, int))target->transferFunction))(target, arg, 1, &flag, 1);  // src: GUESS (low)
    target->processedSize += result;  // running total stored at target+8
    return result;
}
