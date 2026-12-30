// name: FixedStringW::FixedStringW_Move_1413e5840  // src: GUESS (confidence: medium) (Move-construct a record from a2 into a1 (buffer swap/steal with SSO-style tail), returns a1)
// Move-construct a record from a2 into a1 (buffer swap/steal with SSO-style tail), returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413e5840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5840_a1 {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF9F];
    unsigned char unkFC0;               // FC0
    unsigned char unkFC1;               // FC1
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5840_a1) == 0xFC8, "Struct_1413e5840_a1 layout");
}

namespace {
// Struct_1413e5840_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5840_a2 {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF9F];
    unsigned char unkFC0;               // FC0
    unsigned char unkFC1;               // FC1
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5840_a2) == 0xFC8, "Struct_1413e5840_a2 layout");
}

extern "C" void FixedString_Append_e5ca0(void* self, void* text, long long n);  // 1413e5ca0

extern "C" long long sub_1413e5840(Struct_1413e5840_a1* dest /* src: GUESS (high) */, Struct_1413e5840_a2* source /* src: GUESS (high) */) {
    try {
        dest->heapBegin = 0;
        dest->heapEnd = 0;
        dest->heapCapacity = 0;
        dest->length = 0;
        dest->inlineChars = 0;
        dest->heapEnd = dest->heapBegin;
        if (source->heapCapacity == source->heapBegin) {
            FixedString_Append_e5ca0(dest, &source->inlineChars, source->length);
        } else {
            if ((char*)dest != (char*)source) {
                dest->heapBegin = source->heapBegin;
                dest->heapEnd = source->heapEnd;
                dest->heapCapacity = source->heapCapacity;
                source->heapBegin = 0;
                source->heapEnd = 0;
                source->heapCapacity = 0;
            }
            dest->length = source->length;
        }
        source->length = 0;
        source->inlineChars = 0;
        source->heapEnd = source->heapBegin;
        dest->unkFC0 = source->unkFC0;
        dest->unkFC1 = source->unkFC1;
        return (long long)dest;
    } catch (...) {
        throw;
    }
}
