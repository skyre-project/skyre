// name: FixedStringW::FixedStringW_Copy_14141d140  // src: GUESS (confidence: high) (clears the string and copies the text of another)

namespace {
// Struct_14141d140_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d140_d {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned short inlineChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14141d140_d) == 0x28, "Struct_14141d140_d layout");
}

namespace {
// Struct_14141d140_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d140_s {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    d->heapBegin = 0;
    d->heapEnd = 0;
    d->heapCapacity = 0;
    d->length = 0;
    d->inlineChars = 0;
    d->heapEnd = *(void* volatile*)&d->heapBegin;
    if ((((char*)s->heapCapacity - (char*)s->heapBegin) >> 1) != 0) {
        if (self != source) {
            d->heapBegin = s->heapBegin;
            d->heapEnd = s->heapEnd;
            d->heapCapacity = s->heapCapacity;
            s->heapBegin = 0;
            s->heapEnd = 0;
            s->heapCapacity = 0;
        }
        d->length = s->length;
    } else {
        FixedString_Append_1de40(self, &s->inlineChars, s->length);
    }
    return self;
}
