// name: FixedString::FixedString_Move_14137c470  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)

namespace {
// Struct_14137c470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c470_a1 {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c470_a1) == 0x28, "Struct_14137c470_a1 layout");
}

namespace {
// Struct_14137c470_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c470_a2 {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c470_a2) == 0x28, "Struct_14137c470_a2 layout");
}
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00

// Move-construct-style transfer of a string/vector-like record from source into dst; returns dst.
extern "C" char* sub_14137c470(Struct_14137c470_a1* dst /* src: GUESS (medium) */, Struct_14137c470_a2* source /* src: GUESS (high) */) {
    try {
        dst->textBegin = 0;
        dst->textEnd = 0;
        dst->textLimit = 0;
        dst->textLength = 0;
        dst->textChars = 0;
        dst->textEnd = dst->textBegin;
        if (source->textLimit == source->textBegin) {
            FixedString_Append_70a00((long long*)dst, (long long)&source->textChars, source->textLength);
        } else {
            if ((char*)dst != (char*)source) {
                dst->textBegin = source->textBegin;
                dst->textEnd = source->textEnd;
                dst->textLimit = source->textLimit;
                source->textBegin = 0;
                source->textEnd = 0;
                source->textLimit = 0;
            }
            dst->textLength = source->textLength;
        }
        source->textLength = 0;
        source->textChars = 0;
        source->textEnd = source->textBegin;
        return (char*)dst;
    } catch (...) {
        throw;
    }
}
