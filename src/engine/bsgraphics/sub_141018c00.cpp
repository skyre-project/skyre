// name: BSGraphics_ConvertFloat3ToHalf3Strided  // src: GUESS (confidence: low) (three calls write 2-byte outputs from 4-byte inputs at stride 12, shared width value)
#include "skd_ints.h"

namespace {
// Struct_141018c00_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141018c00_dst {
    unsigned char _pad_0[0x2];
    unsigned char y[0x2];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141018c00_dst) == 0x8, "Struct_141018c00_dst layout");
}

namespace {
// Struct_141018c00_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141018c00_src {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141018c00_src) == 0x10, "Struct_141018c00_src layout");
}
// sub_141018c00: three strided sub_14101bd20 calls (dst +0/+2/+4, src +0/+4/+8), returns last result.

// Opaque_141018c00_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141018c00_dst;

// Opaque_141018c00_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141018c00_src;
extern "C" long long ConvertFloatToHalfStream(void* dst, unsigned count, const void* src, unsigned size, unsigned long long v);  // 14101bd20

extern "C" long long sub_141018c00(const Opaque_141018c00_src* src /* src: GUESS (medium) */, Opaque_141018c00_dst* dst /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */) {
    u64 widened = value;  // src: GUESS (low) // zero-extended once, reused by all three calls
    ConvertFloatToHalfStream(dst, 8, src, 12, widened);
    ConvertFloatToHalfStream(((Struct_141018c00_dst*)dst)->y, 8, ((Struct_141018c00_src*)src)->y, 12, widened);
    return ConvertFloatToHalfStream(((Struct_141018c00_dst*)dst)->z, 8, ((Struct_141018c00_src*)src)->z, 12, widened);
}
