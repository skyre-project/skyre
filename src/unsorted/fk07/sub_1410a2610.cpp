// name: CopyAlignedStruct190  // src: GUESS (confidence: low) (field-by-field copy of a 0x190-byte aligned struct, returns dst like operator=; owner class unknown)
// Copy constructor for a 0x190-byte 16-byte-aligned structure.
#include <intrin.h>
#include <stdint.h>

namespace {
struct SubFloat128 {
    __m128 v;
};

struct SubFloat256 {
    __m128 v0;
    __m128 v1;
};

struct SubFloat192 {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
    __m128 v4;
    __m128 v5;
    __m128 v6;
    __m128 v7;
    __m128 v8;
    __m128 v9;
    __m128 v10;
    __m128 v11;
};

struct SubInt256 {
    __m128i v0;
    __m128i v1;
};

struct __declspec(align(16)) TargetObj {
    uint64_t q0;
    uint64_t q8;
    uint64_t q10;
    uint64_t q18;
    SubFloat192 f20;
    SubFloat128 fe0;
    SubFloat256 ff0;
    SubFloat128 f110;
    SubFloat256 f120;
    SubFloat128 f140;
    SubInt256 i150;
    uint32_t d170;
    uint32_t d174;
    uint32_t d178;
    uint8_t b17c;
    uint8_t b17d;
    uint8_t b17e;
    uint8_t b17f;
    uint8_t b180;
};
}  // namespace

extern "C" TargetObj* sub_1410a2610(TargetObj* dst, const TargetObj* src) {
    dst->q0 = src->q0;
    dst->q8 = src->q8;
    dst->q10 = src->q10;
    dst->q18 = src->q18;
    dst->f20 = src->f20;
    dst->fe0 = src->fe0;
    dst->ff0 = src->ff0;
    dst->f110 = src->f110;
    dst->f120 = src->f120;
    dst->f140 = src->f140;
    dst->i150 = src->i150;
    dst->d170 = src->d170;
    dst->d174 = src->d174;
    dst->d178 = src->d178;
    dst->b17c = src->b17c;
    dst->b17d = src->b17d;
    dst->b17e = src->b17e;
    dst->b17f = src->b17f;
    dst->b180 = src->b180;
    return dst;
}
