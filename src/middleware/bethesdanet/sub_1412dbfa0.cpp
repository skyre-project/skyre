// name: bnet::HeaderPair::HeaderPair_Move  // src: GUESS (confidence: medium) (init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2)
// sub_1412dbfa0: init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412dbfa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a1 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x5E];
    unsigned long long secondTextBegin;           // 80  src: GUESS (medium)
    unsigned long long secondTextEnd;           // 88  src: GUESS (medium)
    unsigned long long secondTextLimit;           // 90  src: GUESS (medium)
    unsigned long long secondTextLength;           // 98  src: GUESS (medium)
    unsigned short secondTextChars;               // A0  src: GUESS (medium)
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_a1) == 0xA8, "Struct_1412dbfa0_a1 layout");
}

namespace {
// Struct_1412dbfa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a2 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x5E];
    unsigned char secondText[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412dbfa0_a2) == 0x88, "Struct_1412dbfa0_a2 layout");
}

namespace {
// Struct_1412dbfa0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_v4 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_v4) == 0x28, "Struct_1412dbfa0_v4 layout");
}

extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void FixedStringW_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddef0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412dbfa0(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        Struct_1412dbfa0_a1* destString = (Struct_1412dbfa0_a1*)dest;
        Struct_1412dbfa0_a2* source = (Struct_1412dbfa0_a2*)other;
        Struct_1412dbfa0_v4* sourceTail;
        char* destTail;

        destString->textBegin = 0;
        destString->textEnd = 0;
        destString->textLimit = 0;
        destString->textLength = 0;
        destString->textChars = 0;
        _ReadWriteBarrier();
        destString->textEnd = destString->textBegin;
        _ReadWriteBarrier();
        if (((int64_t)(source->textLimit - source->textBegin)) >> 1) {
            if ((char*)destString != (char*)source) {
                destString->textBegin = source->textBegin;
                destString->textEnd = source->textEnd;
                destString->textLimit = source->textLimit;
                source->textBegin = 0;
                source->textEnd = 0;
                source->textLimit = 0;
            }
            destString->textLength = source->textLength;
        } else {
            FixedStringW_48_Append((int64_t*)destString, &source->textChars, source->textLength);
        }
        source->textLength = 0;
        source->textChars = 0;
        source->textEnd = source->textBegin;

        sourceTail = (Struct_1412dbfa0_v4*)&source->secondText;
        destTail = (char*)&destString->secondTextBegin;
        destString->secondTextBegin = 0;
        destString->secondTextEnd = 0;
        destString->secondTextLimit = 0;
        destString->secondTextLength = 0;
        destString->secondTextChars = 0;
        _ReadWriteBarrier();
        destString->secondTextEnd = destString->secondTextBegin;
        _ReadWriteBarrier();
        if (((int64_t)(sourceTail->textLimit - sourceTail->textBegin)) >> 1) {
            if (destTail != (char*)sourceTail) {
                *(uint64_t*)destTail = sourceTail->textBegin;
                destString->secondTextEnd = sourceTail->textEnd;
                destString->secondTextLimit = sourceTail->textLimit;
                sourceTail->textBegin = 0;
                sourceTail->textEnd = 0;
                sourceTail->textLimit = 0;
            }
            destString->secondTextLength = sourceTail->textLength;
        } else {
            FixedStringW_Append((int64_t*)&destString->secondTextBegin, &sourceTail->textChars, sourceTail->textLength);
        }
        sourceTail->textLength = 0;
        sourceTail->textChars = 0;
        sourceTail->textEnd = sourceTail->textBegin;
        return destString;
    } catch (...) {
        throw;
    }
}
