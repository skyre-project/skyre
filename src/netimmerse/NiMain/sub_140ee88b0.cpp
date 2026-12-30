// name: NiNode_ForwardToSubsystem  // src: GUESS (confidence: low) (fetches sub-object at +0x2A0, calls its vtable slot 0x18, accumulates the return into its counter at)

namespace {
// Struct_140ee88b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee88b0_self {
    unsigned char _pad_0[0x2A0];
    void* subsystem;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee88b0_self) == 0x2A8, "Struct_140ee88b0_self layout");
}

namespace {
// Struct_140ee88b0_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee88b0_subsystem {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee88b0_subsystem) == 0x20, "Struct_140ee88b0_subsystem layout");
}
extern "C" int sub_140ee88b0(Struct_140ee88b0_self* self /* src: GUESS (medium) */, long long a2) {
    Struct_140ee88b0_subsystem* subsystem = (Struct_140ee88b0_subsystem*)self->subsystem;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (low)
    int result = (((int (*)(void*, long long, int, int*, int))subsystem->writeFn))(subsystem, a2, 1, &flag, 1);  // src: GUESS (medium)
    subsystem->position += result;  // accumulate call result into the subsystem's counter
    return result;
}
