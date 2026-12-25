// name: InitDwordAndPointerToZero  // src: GUESS (confidence: low) (zeroes dword at +0 and pointer at +8, returns self; owning class unknown)
// sub_141050bb0 -- constructor: zero the dword at +0 and the pointer at +8.

namespace {
// Struct_141050bb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050bb0_self {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141050bb0_self) == 0x10, "Struct_141050bb0_self layout");
}
extern "C" char* sub_141050bb0(Struct_141050bb0_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    return (char*)self;
}
