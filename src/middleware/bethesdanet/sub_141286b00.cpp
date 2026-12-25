// name: BSPlatform::ModDetails::Record30::Record30  // src: GUESS (confidence: low) (Builds a 0x30-byte record at a1 from the source object a2 and returns a1)
// Builds a 0x30-byte record at a1 from the source object a2 and returns a1.

namespace {
// Struct_141286b00_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286b00_s {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x50];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x50];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
    unsigned long long unkD8;           // D8
    unsigned char unkE0;                // E0
    unsigned char unkE1;                // E1
    unsigned char _pad_E2[0x6];
    char* unkE8;  // E8
    unsigned char _pad_F0[0x8];
    char* unkF8;  // F8
    unsigned char _pad_100[0x8];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141286b00_s) == 0x110, "Struct_141286b00_s layout");
}

namespace {
// Struct_141286b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286b00_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x6];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141286b00_self) == 0x30, "Struct_141286b00_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int sub_1412b4a80(unsigned v);
extern "C" int sub_1412b4ab0(unsigned v);

extern "C" void* sub_141286b00(void* dest /* src: GUESS (medium) */, Struct_141286b00_s* s) {
    Struct_141286b00_self* self = (Struct_141286b00_self*)dest;
    self->unk00 = s->unk78;
    const char* unkE8;
    if (s->unkD0 == 2) {
        unkE8 = s->unkE8;
        if ((const char*)s->unkF8 == unkE8)
            unkE8 = (char*)&s->unk108;
    } else {
        unkE8 = s->unk00;
        if ((const char*)s->unk10 == unkE8)
            unkE8 = (char*)&s->unk20;
    }
    self->unk08 = 0;
    self->unk10 = 0;
    BSString_Set_0d710((BSStr*)&self->unk08, unkE8, 0);
    self->unk18 = sub_1412b4a80(s->unkD0);
    self->unk1C = sub_1412b4ab0(s->unk70);
    self->unk20 = s->unkE0;
    self->unk21 = s->unkE1;
    self->unk28 = s->unkD8;
    return dest;
}
