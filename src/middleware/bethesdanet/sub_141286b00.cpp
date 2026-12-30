// name: BSPlatform::ModDetails::Record30::Record30  // src: GUESS (confidence: low) (Builds a 0x30-byte record at a1 from the source object a2 and returns a1)
// Builds a 0x30-byte record at a1 from the source object a2 and returns a1.

namespace {
// Struct_141286b00_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286b00_s {
    char* textBegin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* textLimit;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char textBuffer[0x50];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int firstKind;                 // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    unsigned long long identifier;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x50];
    unsigned int kind;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
    unsigned long long unkD8;           // D8
    unsigned char unkE0;                // E0
    unsigned char unkE1;                // E1
    unsigned char _pad_E2[0x6];
    char* altTextBegin;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    char* altTextLimit;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x8];
    unsigned char altTextBuffer[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141286b00_s) == 0x110, "Struct_141286b00_s layout");
}

namespace {
// Struct_141286b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286b00_self {
    unsigned long long identifier;           // 00  src: GUESS (low)
    unsigned long long text;           // 08  src: GUESS (medium)
    unsigned int textLength;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int kind;                          // 18  src: GUESS (medium)
    int firstKind;                          // 1C  src: GUESS (low)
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
    self->identifier = s->identifier;
    const char* unkE8;
    if (s->kind == 2) {
        unkE8 = s->altTextBegin;
        if ((const char*)s->altTextLimit == unkE8)
            unkE8 = (char*)&s->altTextBuffer;
    } else {
        unkE8 = s->textBegin;
        if ((const char*)s->textLimit == unkE8)
            unkE8 = (char*)&s->textBuffer;
    }
    self->text = 0;
    self->textLength = 0;
    BSString_Set_0d710((BSStr*)&self->text, unkE8, 0);
    self->kind = sub_1412b4a80(s->kind);
    self->firstKind = sub_1412b4ab0(s->firstKind);
    self->unk20 = s->unkE0;
    self->unk21 = s->unkE1;
    self->unk28 = s->unkD8;
    return dest;
}
