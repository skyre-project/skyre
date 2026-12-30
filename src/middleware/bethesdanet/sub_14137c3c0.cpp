// name: FixedString::FixedString_Move_14137c3c0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// sub_14137c3c0: move-construct {begin,end,cap,size,inline-flag} from a2 into a1 (returns a1)

namespace {
// Struct_14137c3c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c3c0_d {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c3c0_d) == 0x28, "Struct_14137c3c0_d layout");
}

namespace {
// Struct_14137c3c0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c3c0_s {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c3c0_s) == 0x28, "Struct_14137c3c0_s layout");
}
extern "C" void FixedString_Append_7d9d0(unsigned long long* self, const char* text, unsigned long long length);  // 14137d9d0

extern "C" void* sub_14137c3c0(void* self, void* source /* src: GUESS (high) */) {
    try {
        Struct_14137c3c0_d* d = (Struct_14137c3c0_d*)self;
        Struct_14137c3c0_s* s = (Struct_14137c3c0_s*)source;
        d->textBegin = 0;
        d->textEnd = 0;
        d->textLimit = 0;
        d->textLength = 0;
        d->textChars = 0;
        d->textEnd = *(volatile unsigned long long*)&d->textBegin;
        if (s->textLimit == s->textBegin) {
            FixedString_Append_7d9d0((unsigned long long*)d, (char*)&s->textChars, s->textLength);
        } else {
            if ((char*)d != (char*)s) {
                d->textBegin = s->textBegin;
                d->textEnd = s->textEnd;
                d->textLimit = s->textLimit;
                s->textBegin = 0;
                s->textEnd = 0;
                s->textLimit = 0;
            }
            d->textLength = s->textLength;
        }
        s->textLength = 0;
        s->textChars = 0;
        s->textEnd = s->textBegin;
        return self;
    } catch (...) {
        throw;
    }
}
