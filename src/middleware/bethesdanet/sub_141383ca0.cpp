// name: FixedStringW::FixedStringW_Copy_141383ca0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_141383ca0: cloned from sub_141349f30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141383ca0: zero dst, move/assign string-like buffer from src (or call sub_141384710 when src empty), reset src.

namespace {
// Struct_141383ca0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383ca0_a {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141383ca0_a) == 0x28, "Struct_141383ca0_a layout");
}

namespace {
// Struct_141383ca0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383ca0_b {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141383ca0_b) == 0x28, "Struct_141383ca0_b layout");
}
extern "C" void FixedString_Append_84710(long long* self, const unsigned short* src, unsigned long long n);  // 141384710

extern "C" void* sub_141383ca0(void* self, Struct_141383ca0_b* b) {
    Struct_141383ca0_a* a = (Struct_141383ca0_a*)self;
    try {
        a->textBegin = 0;
        a->textEnd = 0;
        a->textLimit = 0;
        a->textLength = 0;
        a->textChars = 0;
        a->textEnd = a->textBegin;
        if (((b->textLimit - b->textBegin) >> 1) != 0) {
            if ((char*)a != (char*)b) {
                a->textBegin = b->textBegin;
                a->textEnd = b->textEnd;
                a->textLimit = b->textLimit;
                b->textBegin = 0;
                b->textEnd = 0;
                b->textLimit = 0;
            }
            a->textLength = b->textLength;
        } else {
            FixedString_Append_84710((long long*)a, &b->textChars, b->textLength);
        }
        b->textLength = 0;
        b->textChars = 0;
        b->textEnd = b->textBegin;
        return self;
    } catch (...) {
        throw;
    }
}
