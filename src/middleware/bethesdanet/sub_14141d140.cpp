// name: FixedStringW::FixedStringW_Copy_14141d140  // src: GUESS (confidence: high) (clears the string and copies the text of another)

namespace {
// Struct_14141d140_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d140_d {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14141d140_d) == 0x28, "Struct_14141d140_d layout");
}

namespace {
// Struct_14141d140_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d140_s {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141d140_s) == 0x28, "Struct_14141d140_s layout");
}
extern "C" void FixedString_Append_1de40(void* a, void* b, unsigned long long n);  // 14141de40

// Move-construct {begin,end,cap,+18,word+20} from a2 into a1, leaving a2 empty (shared tail in guard dtor).
namespace {
struct TailFix {
    char* s;
    explicit TailFix(char* p) : s(p) {}
    ~TailFix() {
        *(unsigned long long*)(s + 0x18) = 0;
        *(unsigned short*)(s + 0x20) = 0;
        *(void**)(s + 0x08) = *(void**)(s + 0x00);
    }
};
}

extern "C" void* sub_14141d140(void* self, void* source /* src: GUESS (high) */) {
    Struct_14141d140_d* d = (Struct_14141d140_d*)self;
    Struct_14141d140_s* s = (Struct_14141d140_s*)source;
    TailFix fix(((char*)s));
    d->unk00 = 0;
    d->unk08 = 0;
    d->unk10 = 0;
    d->unk18 = 0;
    d->unk20 = 0;
    d->unk08 = *(void* volatile*)&d->unk00;
    if ((((char*)s->unk10 - (char*)s->unk00) >> 1) != 0) {
        if (self != source) {
            d->unk00 = s->unk00;
            d->unk08 = s->unk08;
            d->unk10 = s->unk10;
            s->unk00 = 0;
            s->unk08 = 0;
            s->unk10 = 0;
        }
        d->unk18 = s->unk18;
    } else {
        FixedString_Append_1de40(self, &s->unk20, s->unk18);
    }
    return self;
}
