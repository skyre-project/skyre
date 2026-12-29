// name: GFxTextureGlyphData_GetNominalSize  // src: GUESS (confidence: low) (the size of the glyph texture's font as a scaled number, with a default of 0x30)
// sub_140e2cd50: returns (float)(first dword of *(a1+0x20)+0x10, or 0x30 if null) * DAT_141a3ebd0

namespace {
// Struct_140e2cd50_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2cd50_v {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2cd50_v) == 0x18, "Struct_140e2cd50_v layout");
}

namespace {
// Struct_140e2cd50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2cd50_a1 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140e2cd50_a1) == 0x28, "Struct_140e2cd50_a1 layout");
}
extern "C" float DAT_141a3ebd0;

namespace {
struct Quad {
    int a, b, c, d;
};
}

extern "C" float sub_140e2cd50(Struct_140e2cd50_a1* font /* src: GUESS (low) */) {
    Struct_140e2cd50_v* v = (Struct_140e2cd50_v*)font->unk20;
    int x = 0x30;
    if (v) {
        Quad q = *(Quad*)&v->unk10;
        x = q.a;
    }
    return (float)x * DAT_141a3ebd0;
}
