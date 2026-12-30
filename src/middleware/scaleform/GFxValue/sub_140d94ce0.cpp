// name: GFxObject::IsInputEnabled  // src: GUESS (confidence: low) (only the test of a flag word, a holder's byte and a base's word is visible; the name is a guess from what the bits gate)
// sub_140d94ce0: returns true when the object's word at +0x160 does not have bit 0x800 set, the byte the object reaches
// through +0x118 -> +0x180 (or, when that is missing, the word at +0x110 -> +0x70 shifted right by 3) has bit 0 clear,
// and bit 2 of the +0x160 word is clear. Otherwise it returns false.

namespace {
// Struct_140d94ce0_base: the object reached through +0x110 of the owner; only the word at +0x70 is used; src: SHAPE (a view, class not known)
struct Struct_140d94ce0_base {
    unsigned char _pad_0[0x70];
    unsigned short unk70;  // 70
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140d94ce0_base) == 0x78, "Struct_140d94ce0_base layout");

// Struct_140d94ce0_ext: the extension reached through +0x180 of the holder; only the byte at +0x88 is used; src: SHAPE (class not known)
struct Struct_140d94ce0_ext {
    unsigned char _pad_0[0x88];
    unsigned char flags;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140d94ce0_ext) == 0x90, "Struct_140d94ce0_ext layout");

// Struct_140d94ce0_holder: the object reached through +0x118 of the owner; only the extension pointer at +0x180 is used; src: SHAPE (class not known)
struct Struct_140d94ce0_holder {
    unsigned char _pad_0[0x180];
    Struct_140d94ce0_ext* unk180;  // 180
};
static_assert(sizeof(Struct_140d94ce0_holder) == 0x188, "Struct_140d94ce0_holder layout");

// Struct_140d94ce0_object: the object this function tests; fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140d94ce0_object {
    unsigned char _pad_0[0x110];
    Struct_140d94ce0_base* textDef;      // 110  src: GUESS (medium)
    Struct_140d94ce0_holder* docView;    // 118  src: GUESS (medium)
    unsigned char _pad_120[0x40];
    unsigned short flags;  // 160  flag word; bit 0x800 and bit 0x4 are tested  src: GUESS (low)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_140d94ce0_object) == 0x168, "Struct_140d94ce0_object layout");
}

extern "C" bool sub_140d94ce0(Struct_140d94ce0_object* self /* src: GUESS (high) */) {
    const unsigned int flags = self->flags;
    if (flags & 0x800)
        return false;

    unsigned int bits;
    Struct_140d94ce0_ext* ext = self->docView->unk180;
    if (ext)
        bits = ext->flags;
    else
        bits = self->textDef->unk70 >> 3;

    return (bits & 1) == 0 && (flags & 0x4) == 0;
}
