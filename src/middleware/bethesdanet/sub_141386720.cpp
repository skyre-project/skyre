// name: FixedString::FixedString_Move_141386720  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)

namespace {
// Struct_141386720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386720_self {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141386720_self) == 0x28, "Struct_141386720_self layout");
}

namespace {
// Struct_141386720_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386720_src {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141386720_src) == 0x28, "Struct_141386720_src layout");
}
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0

namespace {
struct FinishSrc {
    char* src;
    ~FinishSrc() {
        *(unsigned long long*)(src + 0x18) = 0;
        *(unsigned char*)(src + 0x20) = 0;
        *(unsigned long long*)(src + 0x8) = *(unsigned long long*)src;
    }
};
}

// Move-construct a 0x21-byte container from source (zero source), returns dst.
extern "C" long long sub_141386720(long long dst /* src: GUESS (medium) */, long long source /* src: GUESS (high) */) {
    FinishSrc fin = {(char*)source};
    Struct_141386720_self* self = (Struct_141386720_self*)dst;
    Struct_141386720_src* src = (Struct_141386720_src*)source;
    self->textBegin = 0;
    self->textEnd = 0;
    self->textLimit = 0;
    self->textLength = 0;
    self->textChars = 0;
    self->textEnd = self->textBegin;
    if (src->textLimit == src->textBegin) {
        FixedString_512_Append((long long*)self, source + 0x20, src->textLength);
    } else {
        if ((char*)self != (char*)src) {
            self->textBegin = src->textBegin;
            self->textEnd = src->textEnd;
            self->textLimit = src->textLimit;
            src->textBegin = 0;
            src->textEnd = 0;
            src->textLimit = 0;
        }
        self->textLength = src->textLength;
    }
    return dst;
}
