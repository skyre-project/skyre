// name: GetFormTypeSlot  // src: GUESS (confidence: medium) (switch maps form-type ids to fixed offsets within one container, returning a per-type slot pointer o)
// sub_1402967b0 -- map a form-type id to the address of its per-type slot inside a container:
// 0x1c -> +0x100, 0x28 -> +0x1c0, 0x29 -> +0x80, 0x2a -> +0xc0, 0x2b -> +0x140, 0x2f -> +0x200, else null.

namespace {
// Struct_1402967b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402967b0_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x40];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x40];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x40];         // 100  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x80];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402967b0_self) == 0x208, "Struct_1402967b0_self layout");
}
extern "C" char* sub_1402967b0(Struct_1402967b0_self* self /* src: GUESS (medium) */, int formType /* src: GUESS (high) */) {
    char* slot = 0;  // src: GUESS (medium)
    switch (formType) {
    case 0x2a: slot = (char*)&self->unkC0; break;
    case 0x29: slot = (char*)&self->unk80; break;
    case 0x2b: slot = (char*)&self->unk140; break;
    case 0x1c: slot = (char*)&self->unk100; break;
    case 0x28: slot = (char*)&self->unk1C0; break;
    case 0x2f: slot = (char*)&self->unk200; break;
    default: break;
    }
    return slot;  // src: GUESS (low)
}
