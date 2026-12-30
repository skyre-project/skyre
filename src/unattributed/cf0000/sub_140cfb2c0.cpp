// name: InitNamedEntry  // src: GUESS (confidence: low) (stores five fields at +0x20..+0x34, then assigns a BSFixedString at +0x18 from a default-source call)
// sub_140cfb2c0: stores 5 fields into this-object, then tail-calls sub_140eb11e0(this+0x18, sub_14017eed0()).

// Opaque_140cfb2c0_sourceObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb2c0_sourceObj;

namespace {
// Struct_140cfb2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb2c0_self {
    unsigned char _pad_0[0x18];
    unsigned char userEvent[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int idCode;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int firstPosition;                          // 28  src: GUESS (low)
    int secondPosition;                          // 2C  src: GUESS (low)
    char unk30;                         // 30
    unsigned char _pad_31[0x3];
    float scale;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfb2c0_self) == 0x38, "Struct_140cfb2c0_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_140cfb2c0(Struct_140cfb2c0_self* self /* src: GUESS (high) */, int value20 /* src: GUESS (low) */, int value28 /* src: GUESS (low) */, int value2c /* src: GUESS (low) */, char flag30 /* src: GUESS (low) */, float scale34 /* src: GUESS (low) */) {
    self->scale = scale34;
    self->unk30 = flag30;
    self->idCode = value20;
    self->firstPosition = value28;
    self->secondPosition = value2c;
    Opaque_140cfb2c0_sourceObj* sourceObj = (Opaque_140cfb2c0_sourceObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    // Assigns the default-source string into the entry's name slot at +0x18.
    return (char**)BSFixedString_assign_b11e0(&self->userEvent, sourceObj);
}
