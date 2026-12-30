// name: DecodeAdaptiveGammaRun  // src: GUESS (confidence: low) (nibble-packed header sets two bit widths; zero-run prefix decoding accumulates values until a limit)
// Variable-length code decoder: reads nibble header at a1->[0x10]+a2, loops until accumulated value > a3; returns final flag byte.
#include "types/Struct_14053e300.h"

namespace {
// Struct_14053e300_header: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053e300_header {
    unsigned char bitWidths;                // 00  src: GUESS (medium)
    unsigned char bitStream[0x7];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053e300_header) == 0x8, "Struct_14053e300_header layout");
}
extern "C" unsigned char TestBitfieldBit(void* p, unsigned int z);  // 14053e9e0

extern "C" __int64 sub_14053e300(Struct_14053e300* ctx /* src: GUESS (low) */, unsigned int offset /* src: GUESS (medium) */, unsigned short limit /* src: GUESS (medium) */) {
    int cursor = 1;  // src: GUESS (medium) bit cursor, starts after header
    Struct_14053e300_header* header = (Struct_14053e300_header*)((unsigned char*)ctx->unk10 + offset);  // src: GUESS (medium)
    unsigned int maxValue = limit;  // src: GUESS (medium)
    unsigned char* data = (unsigned char*)&header->bitStream;  // src: GUESS (medium) bytes following the header byte
    int nibbles[2];  // src: GUESS (low) two 4-bit widths packed in header
    nibbles[0] = header->bitWidths & 0xF;
    nibbles[1] = header->bitWidths >> 4;
    unsigned int flag = TestBitfieldBit(data, 0);  // src: GUESS (medium) selects nibble
    unsigned int accumulated = 0;  // src: GUESS (medium)
    unsigned int bitIndex = 1;  // src: GUESS (medium)
    do {
        flag = (unsigned char)(flag ^ 1);
        int mask = 1;  // src: GUESS (low)
        unsigned int zeroRun = 0;  // src: GUESS (low) count of leading zero bits
        int extraBits = nibbles[flag];  // src: GUESS (low)
        unsigned int window = *(unsigned int*)(data + (bitIndex >> 3)) >> (bitIndex & 7);  // src: GUESS (low)
        if ((window & 1) == 0) {
            do {
                ++zeroRun;
                mask *= 2;
            } while ((mask & window) == 0);
        }
        cursor += zeroRun + zeroRun + extraBits + 1;
        bitIndex = cursor;
        accumulated += ((1u << (zeroRun + extraBits)) | (((1u << (zeroRun + extraBits)) - 1) & (window >> (zeroRun + 1)))) - (1u << extraBits) + 1;
    } while (accumulated <= maxValue);
    return (unsigned char)flag;
}
