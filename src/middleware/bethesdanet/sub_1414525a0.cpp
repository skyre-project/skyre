// name: FixedString::FixedString_Move_1414525a0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414525a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414525a0_o {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414525a0_o) == 0x28, "Struct_1414525a0_o layout");
}

namespace {
// Struct_1414525a0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414525a0_s {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414525a0_s) == 0x28, "Struct_1414525a0_s layout");
}

extern "C" void FixedString_Append_8f7c0(void* dst, void* src, unsigned long long n);  // 14128f7c0

extern "C" void* sub_1414525a0(void* self, Struct_1414525a0_o* o) {
    Struct_1414525a0_s* s = (Struct_1414525a0_s*)self;
    s->heapBegin = 0;
    s->heapEnd = 0;
    s->heapCapacity = 0;
    s->length = 0;
    s->inlineChars = 0;
    s->heapEnd = *(volatile long long*)&s->heapBegin;
    if (o->heapCapacity == o->heapBegin) {
        try {
            FixedString_Append_8f7c0(s, &o->inlineChars, o->length);
        } catch (...) {
            throw;
        }
    } else {
        if ((char*)s != (char*)o) {
            s->heapBegin = o->heapBegin;
            s->heapEnd = o->heapEnd;
            s->heapCapacity = o->heapCapacity;
            o->heapBegin = 0;
            o->heapEnd = 0;
            o->heapCapacity = 0;
        }
        s->length = o->length;
    }
    o->length = 0;
    o->inlineChars = 0;
    o->heapEnd = o->heapBegin;
    return self;
}
