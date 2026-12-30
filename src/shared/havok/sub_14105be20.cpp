// name: ProcessInputThroughSubsystem  // src: GUESS (confidence: low) (calls vtable slot 0x10 on subsystem at self+0x298, accumulates result into subsystem+8)

namespace {
// Struct_14105be20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105be20_self {
    unsigned char _pad_0[0x298];
    void* subsystem;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_14105be20_self) == 0x2A0, "Struct_14105be20_self layout");
}

namespace {
// Struct_14105be20_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105be20_subsystem {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105be20_subsystem) == 0x18, "Struct_14105be20_subsystem layout");
}
extern "C" int sub_14105be20(Struct_14105be20_self* self /* src: GUESS (high) */, long long input /* src: GUESS (low) */) {
    Struct_14105be20_subsystem* subsystem = (Struct_14105be20_subsystem*)self->subsystem;  // src: GUESS (low)
    int count = 1;  // src: GUESS (low)
    // count is passed by pointer, so the callee may write back a result through it
    int delta = ((int (*)(void*, long long, int, int*, int))(subsystem->readFn))(subsystem, input, 1, &count, 1);  // src: GUESS (low)
    subsystem->position += delta;
    return delta;  // src: GUESS (low)
}
