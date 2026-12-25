// name: Scaleform::CopyAndResetRecord  // src: GUESS (confidence: low) (no RTTI or caller in the packet; the body copies a 20-byte record out and clears it)
// sub_14118bc90: copies the 20-byte record at +0x668 of the object to the output buffer when one is given, then clears the record when the flag is set.

#include <cstdint>
#include <emmintrin.h>

namespace {
// Struct_14118bc90_object: the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_14118bc90_object {
    unsigned char _pad_0[0x668];
    unsigned long long unk668;          // 668  // src: SHAPE
    unsigned long long unk670;          // 670  // src: SHAPE
    unsigned int unk678;                // 678  // src: SHAPE
    unsigned char _pad_67C[0x4];
};
static_assert(sizeof(Struct_14118bc90_object) == 0x680, "Struct_14118bc90_object layout");

// Struct_14118bc90_record: the 20-byte record copied out; src: SHAPE (unk<offset>)
struct Struct_14118bc90_record {
    unsigned char unk0[0x10];           // 00  // src: SHAPE
    unsigned int unk10;                 // 10  // src: SHAPE
};
static_assert(sizeof(Struct_14118bc90_record) == 0x14, "Struct_14118bc90_record layout");
}

extern "C" long long sub_14118bc90(Struct_14118bc90_object* self /* src: GUESS (high) */,
                                   Struct_14118bc90_record* out /* src: GUESS (high) */,
                                   bool clear /* src: GUESS (high) */) {
    unsigned long long result = 0;
    if (out) {
        _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((const __m128i*)&self->unk668));
        result = self->unk678;
        out->unk10 = result;
    }
    if (clear) {
        self->unk668 = 0;
        self->unk670 = 0;
        self->unk678 = 0;
        return 0;
    }
    return result;
}
