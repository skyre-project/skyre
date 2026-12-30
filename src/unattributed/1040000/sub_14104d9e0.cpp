// name: SetFlagFromOtherValue  // src: GUESS (confidence: low) (sets bit 0 of the flags at +0x18 when the other object's int at +0x10 is not zero, clears it otherwise)
// sub_14104d9e0: set bit 0 of the word +0x18 when +0x10 of the argument is not zero, clear it otherwise
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-26); it was a trap stub.

namespace {
// Struct_14104d9e0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d9e0_other {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14104d9e0_other) == 0x18, "Struct_14104d9e0_other layout");
}

namespace {
// Struct_14104d9e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d9e0_self {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14104d9e0_self) == 0x20, "Struct_14104d9e0_self layout");
}
extern "C" void sub_14104d9e0(Struct_14104d9e0_self* self, const Struct_14104d9e0_other* other) {
    unsigned short flags = self->flags;
    self->flags = (const int)other->unk10 != 0 ? (unsigned short)(flags | 1) : (unsigned short)(flags & 0xfffe);
}
