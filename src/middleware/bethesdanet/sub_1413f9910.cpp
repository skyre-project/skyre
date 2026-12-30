// name: FixedString::FixedString_Move_1413f9910  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct a string-like object at a1 from a2 (zeroes source), returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413f9910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9910_a1 {
    unsigned long long heapBegin;           // 00  src: GUESS (low)
    unsigned long long heapEnd;           // 08  src: GUESS (low)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f9910_a1) == 0x28, "Struct_1413f9910_a1 layout");
}

namespace {
// Struct_1413f9910_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9910_a2 {
    unsigned long long heapBegin;           // 00  src: GUESS (low)
    unsigned long long heapEnd;           // 08  src: GUESS (low)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f9910_a2) == 0x28, "Struct_1413f9910_a2 layout");
}

extern "C" void FixedString_Append_70cc0(void* dst, void* src, unsigned long long n);  // 141270cc0

extern "C" void* sub_1413f9910(Struct_1413f9910_a1* self /* src: GUESS (medium) */, Struct_1413f9910_a2* source /* src: GUESS (high) */) {
    try {
        self->heapBegin = 0;
        self->heapEnd = 0;
        self->heapCapacity = 0;
        self->length = 0;
        self->inlineChars = 0;
        self->heapEnd = self->heapBegin;
        if (source->heapCapacity == source->heapBegin) {
            FixedString_Append_70cc0(self, &source->inlineChars, source->length);
        } else {
            if ((char*)self != (char*)source) {
                self->heapBegin = source->heapBegin;
                self->heapEnd = source->heapEnd;
                self->heapCapacity = source->heapCapacity;
                source->heapBegin = 0;
                source->heapEnd = 0;
                source->heapCapacity = 0;
            }
            self->length = source->length;
        }
        source->length = 0;
        source->inlineChars = 0;
        source->heapEnd = source->heapBegin;
    } catch (...) {
        throw;
    }
    return self;
}
