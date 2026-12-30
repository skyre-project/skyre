// name: FixedString::FixedString_Move_1414524f0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-constructs a 0x28-byte small-buffer string/vector-like record from a2 (steals heap storage when not inline, else copies via sub_141453610), then resets a2.
#include <stdint.h>

namespace {
// Struct_1414524f0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414524f0_d {
    unsigned long long heapBegin;           // 00  src: GUESS (low)
    unsigned long long heapEnd;           // 08  src: GUESS (low)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414524f0_d) == 0x28, "Struct_1414524f0_d layout");
}

namespace {
// Struct_1414524f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414524f0_s {
    unsigned long long heapBegin;           // 00  src: GUESS (low)
    unsigned long long heapEnd;           // 08  src: GUESS (low)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414524f0_s) == 0x28, "Struct_1414524f0_s layout");
}

extern "C" void FixedString_Append_53610(long long* self, const char* text, unsigned long long length);  // 141453610

extern "C" long long* sub_1414524f0(long long* self, long long* other /* src: GUESS (medium) */) {
    Struct_1414524f0_d* d = (Struct_1414524f0_d*)self;
    Struct_1414524f0_s* s = (Struct_1414524f0_s*)other;
    d->heapBegin = 0;
    d->heapEnd = 0;
    d->heapCapacity = 0;
    d->length = 0;
    d->inlineChars = 0;
    d->heapEnd = d->heapBegin;
    try {
        if (s->heapCapacity == s->heapBegin) {
            FixedString_Append_53610(self, (const char*)&s->inlineChars, s->length);
        } else {
            if (self != other) {
                d->heapBegin = s->heapBegin;
                d->heapEnd = s->heapEnd;
                d->heapCapacity = s->heapCapacity;
                s->heapBegin = 0;
                s->heapEnd = 0;
                s->heapCapacity = 0;
            }
            d->length = s->length;
        }
    } catch (...) { throw; }
    s->length = 0;
    s->inlineChars = 0;
    s->heapEnd = s->heapBegin;
    return self;
}
