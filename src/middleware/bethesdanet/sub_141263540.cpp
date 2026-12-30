// name: bnet::Catalog::CurrencyInfo::CurrencyInfo  // src: GUESS (confidence: high) (copies texts at 0, 30, 68 and the number at 60, the layout ConvertCurrencyInfo fills; the price's currency)

namespace {
// Struct_141263540_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263540_p {
    unsigned long long firstBegin;           // 00  src: GUESS (medium)
    unsigned long long firstEnd;           // 08  src: GUESS (medium)
    unsigned long long firstLimit;           // 10  src: GUESS (medium)
    unsigned long long firstLength;           // 18  src: GUESS (medium)
    unsigned char firstBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    unsigned long long secondBegin;           // 30  src: GUESS (medium)
    unsigned long long secondEnd;           // 38  src: GUESS (medium)
    unsigned long long secondLimit;           // 40  src: GUESS (medium)
    unsigned long long secondLength;           // 48  src: GUESS (medium)
    unsigned char secondBuffer;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0xF];
    unsigned long long unk60;           // 60
    unsigned long long thirdBegin;           // 68  src: GUESS (medium)
    unsigned long long thirdEnd;           // 70  src: GUESS (medium)
    unsigned long long thirdLimit;           // 78  src: GUESS (medium)
    unsigned long long thirdLength;           // 80  src: GUESS (medium)
    unsigned char thirdBuffer;                // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_141263540_p) == 0x90, "Struct_141263540_p layout");
}

namespace {
// Struct_141263540_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263540_s {
    void* firstBegin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* firstLimit;                        // 10  src: GUESS (medium)
    unsigned long long firstLength;           // 18  src: GUESS (medium)
    unsigned char firstBuffer[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* secondBegin;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* secondLimit;                        // 40  src: GUESS (medium)
    unsigned long long secondLength;           // 48  src: GUESS (medium)
    unsigned char secondBuffer[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk60;           // 60
    void* thirdBegin;                        // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    void* thirdLimit;                        // 78  src: GUESS (medium)
    unsigned long long thirdLength;           // 80  src: GUESS (medium)
    unsigned char thirdBuffer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141263540_s) == 0x90, "Struct_141263540_s layout");
}
extern "C" void FixedString_Append_702c0(void*, void*, unsigned long long);  // 1412702c0
extern "C" void FixedString_Append_71060(void*, void*, unsigned long long);  // 141271060

extern "C" __int64 sub_141263540(__int64 dest /* src: GUESS (medium) */, Struct_141263540_s* s) {
    Struct_141263540_p* p = (Struct_141263540_p*)dest;
    try {
        p->firstBegin = 0;
        p->firstEnd = 0;
        p->firstLimit = 0;
        p->firstLength = 0;
        p->firstBuffer = 0;
        p->firstEnd = p->firstBegin;
        void* unk00 = s->firstBegin;
        if (s->firstLimit == unk00)
            unk00 = &s->firstBuffer;
        FixedString_Append_702c0(p, unk00, s->firstLength);

        p->secondBegin = 0;
        p->secondEnd = 0;
        p->secondLimit = 0;
        p->secondLength = 0;
        p->secondBuffer = 0;
        p->secondEnd = p->secondBegin;
        void* unk30 = s->secondBegin;
        if (s->secondLimit == unk30)
            unk30 = &s->secondBuffer;
        FixedString_Append_702c0(&p->secondBegin, unk30, s->secondLength);

        p->unk60 = s->unk60;
        p->thirdBegin = 0;
        p->thirdEnd = 0;
        p->thirdLimit = 0;
        p->thirdLength = 0;
        p->thirdBuffer = 0;
        p->thirdEnd = p->thirdBegin;
        void* unk68 = s->thirdBegin;
        if (s->thirdLimit == unk68)
            unk68 = &s->thirdBuffer;
        FixedString_Append_71060(&p->thirdBegin, unk68, s->thirdLength);
    } catch (...) {
        throw;
    }
    return dest;
}
