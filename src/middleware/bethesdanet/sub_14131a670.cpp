// name: FixedString::FixedString_Move_14131a670  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct a 0x28-byte vector-like object from a2 into a1 (EH-wrapped); returns a1.
#include <stdint.h>

namespace {
// Struct_14131a670_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131a670_p {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14131a670_p) == 0x28, "Struct_14131a670_p layout");
}

namespace {
// Struct_14131a670_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131a670_q {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14131a670_q) == 0x28, "Struct_14131a670_q layout");
}

extern "C" void FixedString_Append_1b000(void* dst, void* src, long long n);  // 14131b000

extern "C" void* sub_14131a670(void* self, void* source /* src: GUESS (high) */) {
    Struct_14131a670_p* p = (Struct_14131a670_p*)self;
    Struct_14131a670_q* q = (Struct_14131a670_q*)source;
    try {
        p->textBegin = 0;
        p->textEnd = 0;
        p->textLimit = 0;
        p->textLength = 0;
        p->textChars = 0;
        p->textEnd = p->textBegin;
        if (q->textLimit == q->textBegin) {
            FixedString_Append_1b000(self, &q->textChars, q->textLength);
        } else {
            if (self != source) {
                p->textBegin = q->textBegin;
                p->textEnd = q->textEnd;
                p->textLimit = q->textLimit;
                q->textBegin = 0;
                q->textEnd = 0;
                q->textLimit = 0;
            }
            p->textLength = q->textLength;
        }
        q->textLength = 0;
        q->textChars = 0;
        q->textEnd = q->textBegin;
    } catch (...) {
        throw;
    }
    return self;
}
