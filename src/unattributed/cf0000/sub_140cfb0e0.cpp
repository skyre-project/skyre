// name: InitPositionedNamedEntry  // src: GUESS (confidence: low) (stores two floats and an int, sets tag 2, then assigns a BSFixedString at +0x18; owning class unclea)
// sub_140cfb0e0: store float pair, tag +0x8 = 2, store int at +0x20, then tail-call sub_140eb11e0(self+0x18, sub_14017eed0()).

// Opaque_140cfb0e0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb0e0_other;

namespace {
// Struct_140cfb0e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb0e0_self {
    unsigned char _pad_0[0x8];
    int type;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    unsigned char userEvent[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int idCode;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    float x;                        // 28  src: GUESS (low)
    float y;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfb0e0_self) == 0x30, "Struct_140cfb0e0_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_140cfb0e0(Struct_140cfb0e0_self* self, int value /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    // Position floats are stored at +0x28/+0x2c before the tag and value fields.
    self->x = x;
    self->y = y;
    self->type = 2;
    self->idCode = value;
    Opaque_140cfb0e0_other* other = (Opaque_140cfb0e0_other*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    return (char**)BSFixedString_assign_b11e0(&self->userEvent, other);
}
