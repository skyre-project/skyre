// name: ObjectInitWithName  // src: GUESS (confidence: low) (sets three fields at +0x8/+0x28/+0x2c, then assigns a BSFixedString at +0x18 via operator=)
// sub_140cfb0a0: init fields at +0x8/+0x28/+0x2c, then tail-call sub_140eb11e0(self+0x18, sub_14017eed0()).

namespace {
// Struct_140cfb0a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb0a0_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned char userEvent[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140cfb0a0_self) == 0x30, "Struct_140cfb0a0_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_140cfb0a0(Struct_140cfb0a0_self* self, int field28 /* src: GUESS (low) */, int field2c /* src: GUESS (low) */) {
    self->unk08 = 1;
    self->unk28 = field28;
    self->unk2C = field2c;
    char** fixedString = (char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) (global BSFixedString fetched by GetGlobalBSFixedString)
    return (char**)BSFixedString_assign_b11e0(&self->userEvent, fixedString);
}
