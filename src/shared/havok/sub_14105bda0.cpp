// name: Havok_ForwardToChildAndAccumulate  // src: GUESS (confidence: low) (calls child vtable slot +0x10 with flag 1, adds result into child+0x8, no callers named)
// Forwards input to child->fn(+0x10) with flag 1, adds the result into child+0x8, and returns it.

namespace {
// Struct_14105bda0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bda0_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bda0_self) == 0x2A0, "Struct_14105bda0_self layout");
}

namespace {
// Struct_14105bda0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bda0_child {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bda0_child) == 0x18, "Struct_14105bda0_child layout");
}
extern "C" int sub_14105bda0(Struct_14105bda0_self* self /* src: GUESS (medium) */, long long input /* src: GUESS (low) */) {
    Struct_14105bda0_child* child = (Struct_14105bda0_child*)self->inStream;  // src: GUESS (medium) member at +0x298 used as the callee object
    int flag = 1;  // src: GUESS (medium) passed by pointer as a flag argument
    int result = (((int (*)(void*, long long, int, int*, int))child->readFn))(child, input, 1, &flag, 1);
    child->currentPosition += result;
    return result;
}
