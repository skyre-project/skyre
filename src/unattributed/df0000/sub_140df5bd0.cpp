// name: GetFlagsWithBit8  // src: GUESS (confidence: low) (returns the dword at +0x30 ORed with 0x100; no class or callers to pin it down)
// sub_140df5bd0: flags at +0x30 with bit 8 set.

namespace {
// Struct_140df5bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df5bd0_self {
    unsigned char _pad_0[0x30];
    unsigned int flags;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140df5bd0_self) == 0x38, "Struct_140df5bd0_self layout");
}
extern "C" unsigned int sub_140df5bd0(Struct_140df5bd0_self* self) {
    return self->flags | 0x100;
}
