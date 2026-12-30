// name: FixedString::FixedString_Move_14137c310  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14137c310_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c310_d {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c310_d) == 0x28, "Struct_14137c310_d layout");
}

namespace {
// Struct_14137c310_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c310_s {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c310_s) == 0x28, "Struct_14137c310_s layout");
}

extern "C" void FixedString_Append_ae090(void*, void*, unsigned long long);  // 1412ae090

extern "C" __int64 sub_14137c310(__int64 dest /* src: GUESS (medium) */, Struct_14137c310_s* s) {
    Struct_14137c310_d* d = (Struct_14137c310_d*)dest;
    d->textBegin = 0;
    d->textEnd = 0;
    d->textLimit = 0;
    d->textLength = 0;
    d->textChars = 0;
    d->textEnd = *(volatile unsigned long long*)&d->textBegin;
    if (s->textLimit == s->textBegin) {
        try {
            FixedString_Append_ae090(d, &s->textChars, s->textLength);
        } catch (...) {
            throw;
        }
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
    return dest;
}
