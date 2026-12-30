// name: BSPlatform::ModDetails::Image::Image  // src: GUESS (confidence: low) (copies number, id and address text of a source record)

namespace {
// Struct_141286180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286180_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long text;           // 10  src: GUESS (medium)
    unsigned int textLength;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141286180_a1) == 0x30, "Struct_141286180_a1 layout");
}

namespace {
// Struct_141286180_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286180_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    char* chars;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char inlineBuffer[0xC8];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
};
static_assert(sizeof(Struct_141286180_a2) == 0x118, "Struct_141286180_a2 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" unsigned long long* sub_141286180(unsigned long long* dest /* src: GUESS (medium) */, Struct_141286180_a2* source /* src: GUESS (medium) */) {
    Struct_141286180_a1* a1 = (Struct_141286180_a1*)dest;
    a1->unk00 = source->unk00;
    a1->unk08 = source->unk18;
    char* src = source->chars;
    if (source->unk30 == src)
        src = (char*)&source->inlineBuffer;
    BSStr* s = (BSStr*)&a1->text;
    a1->text = 0;
    a1->textLength = 0;
    BSString_Set_0d710(s, src, 0);
    a1->unk20 = source->unk108;
    a1->unk28 = source->unk110;
    return dest;
}
