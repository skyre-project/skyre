// name: FixedStringW::FixedStringW_Copy_141349fe0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// Move-construct a 0x22-byte string/vector-like record from a2 into a1, reset a2 via scope guard; returns a1.

namespace {
// Struct_141349fe0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349fe0_p {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141349fe0_p) == 0x28, "Struct_141349fe0_p layout");
}

namespace {
// Struct_141349fe0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349fe0_q {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char textChars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141349fe0_q) == 0x28, "Struct_141349fe0_q layout");
}
extern "C" void FixedStringW_Append(void* dst, void* src, long long n);  // 1412ddef0

namespace {
struct SrcReset {
    char* q;
    ~SrcReset() {
        *(long long*)(q + 0x18) = 0;
        *(unsigned short*)(q + 0x20) = 0;
        *(long long*)(q + 0x08) = *(long long*)(q + 0x00);
    }
};
}

extern "C" void* sub_141349fe0(void* dest /* src: GUESS (medium) */, Struct_141349fe0_q* q) {
    Struct_141349fe0_p* p = (Struct_141349fe0_p*)dest;
    SrcReset g = {(char*)q};
    p->textBegin = 0;
    p->textEnd = 0;
    p->textLimit = 0;
    p->textLength = 0;
    p->textChars = 0;
    p->textEnd = p->textBegin;
    if ((q->textLimit - q->textBegin) >> 1) {
        if ((char*)p != (char*)q) {
            p->textBegin = q->textBegin;
            p->textEnd = q->textEnd;
            p->textLimit = q->textLimit;
            q->textBegin = 0;
            q->textEnd = 0;
            q->textLimit = 0;
        }
        p->textLength = q->textLength;
    } else {
        FixedStringW_Append(p, &q->textChars, q->textLength);
    }
    return dest;
}
