// name: ResetPairedSubobjects  // src: GUESS (confidence: low) (calls virtual slot +0x10 on two member objects at +0xB0 and +0xC0, returns second result; no class c)
// Virtual-dispatch thunk: calls vfunc+0x10 on obj@+0xB0, then tail-jumps vfunc+0x10 on obj@+0xC0.

namespace {
// Struct_1415ff4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ff4b0_self {
    unsigned char _pad_0[0xB0];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_1415ff4b0_self) == 0xC8, "Struct_1415ff4b0_self layout");
}
extern "C" long long sub_1415ff4b0(Struct_1415ff4b0_self* self /* src: GUESS (medium) */) {
    void* firstObj = self->unkB0;  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)firstObj + 0x10))(firstObj);
    void* secondObj = self->unkC0;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)secondObj + 0x10))(secondObj);
}
