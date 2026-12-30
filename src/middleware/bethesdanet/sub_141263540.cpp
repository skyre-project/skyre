// name: bnet::Catalog::CurrencyInfo::CurrencyInfo  // src: GUESS (confidence: high) (copies texts at 0, 30, 68 and the number at 60, the layout ConvertCurrencyInfo fills; the price's currency)

namespace {
// Struct_141263540_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263540_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xF];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_141263540_p) == 0x90, "Struct_141263540_p layout");
}

namespace {
// Struct_141263540_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263540_s {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long unk60;           // 60
    void* unk68;                        // 68
    unsigned char _pad_70[0x8];
    void* unk78;                        // 78
    unsigned long long unk80;           // 80
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141263540_s) == 0x90, "Struct_141263540_s layout");
}
extern "C" void FixedString_Append_702c0(void*, void*, unsigned long long);  // 1412702c0
extern "C" void FixedString_Append_71060(void*, void*, unsigned long long);  // 141271060

extern "C" __int64 sub_141263540(__int64 dest /* src: GUESS (medium) */, Struct_141263540_s* s) {
    Struct_141263540_p* p = (Struct_141263540_p*)dest;
    try {
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        p->unk08 = p->unk00;
        void* unk00 = s->unk00;
        if (s->unk10 == unk00)
            unk00 = &s->unk20;
        FixedString_Append_702c0(p, unk00, s->unk18);

        p->unk30 = 0;
        p->unk38 = 0;
        p->unk40 = 0;
        p->unk48 = 0;
        p->unk50 = 0;
        p->unk38 = p->unk30;
        void* unk30 = s->unk30;
        if (s->unk40 == unk30)
            unk30 = &s->unk50;
        FixedString_Append_702c0(&p->unk30, unk30, s->unk48);

        p->unk60 = s->unk60;
        p->unk68 = 0;
        p->unk70 = 0;
        p->unk78 = 0;
        p->unk80 = 0;
        p->unk88 = 0;
        p->unk70 = p->unk68;
        void* unk68 = s->unk68;
        if (s->unk78 == unk68)
            unk68 = &s->unk88;
        FixedString_Append_71060(&p->unk68, unk68, s->unk80);
    } catch (...) {
        throw;
    }
    return dest;
}
