// name: bhkRagdollController::CopyRecord  // src: GUESS (confidence: low) (copies a 0x38-byte record via three SSE moves, a sub-object copy helper, and a trailing word; return)
// sub_141073990: copy 0x38-byte record (3x16B + sub-object via sub_140eb1040 + word at +0x38), returns dst
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_141073990_dstBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073990_dstBytes {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk38;               // 38
};
static_assert(sizeof(Struct_141073990_dstBytes) == 0x3A, "Struct_141073990_dstBytes layout");
}

namespace {
// Struct_141073990_srcBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073990_srcBytes {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk38;               // 38
};
static_assert(sizeof(Struct_141073990_srcBytes) == 0x3A, "Struct_141073990_srcBytes layout");
}

namespace {
// Struct_141073990_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073990_dst {
    unsigned char _pad_0[0x38];
    unsigned short unk38;  // 38
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_141073990_dst) == 0x40, "Struct_141073990_dst layout");
}

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* sub_141073990(Struct_141073990_dst* dst /* src: GUESS (high) */, const Struct_141073990_srcBytes* srcBytes /* src: GUESS (medium) (byte view of the source record) */) {
    Struct_141073990_dstBytes* dstBytes = (Struct_141073990_dstBytes*)dst;  // src: GUESS (medium) (byte view of the destination record)
    _mm_storeu_si128((__m128i*)dstBytes, _mm_loadu_si128((const __m128i*)srcBytes));
    _mm_storeu_si128((__m128i*)&dstBytes->unk10, _mm_loadu_si128((const __m128i*)&srcBytes->unk10));
    _mm_storeu_si128((__m128i*)&dstBytes->unk20, _mm_loadu_si128((const __m128i*)&srcBytes->unk20));
    BSFixedString_ctor_b1040(&dstBytes->name, (void*)&srcBytes->name);
    dstBytes->unk38 = srcBytes->unk38;
    return dst;
}
