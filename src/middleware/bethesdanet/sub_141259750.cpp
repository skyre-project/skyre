// name: bnet::OptionalFlags_Reset  // src: GUESS (confidence: low) (Clears qword at +0x40 and conditionally clears byte flags at +0x28 and +0x18 (bnet::OptionalFlags_Reset))
// Clears qword at +0x40 and conditionally clears byte flags at +0x28 and +0x18 (sub_141259750).

namespace {
// Struct_141259750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259750_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_141259750_a1) == 0x48, "Struct_141259750_a1 layout");
}
extern "C" void sub_141259750(Struct_141259750_a1* self /* src: GUESS (medium) */) {
    try {
        self->unk40 = 0;
        if (*(char*)&self->unk28)
            *(char*)&self->unk28 = 0;
        if (*(char*)&self->unk18)
            *(char*)&self->unk18 = 0;
    } catch (...) {
        throw;
    }
}
