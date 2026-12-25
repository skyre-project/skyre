// name: hkpToiEvent::operator=  // src: GUESS (confidence: medium) (copies a 0x130-byte structure member by member; hkpContinuousSimulation::simulateToi keeps the event it works on that way)
// sub_1410d9d10: member-wise copy assignment of a 0x130-byte structure
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1410d9d10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9d10_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char unk64[0x1C];          // 64  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x1C];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk9C[0x1C];          // 9C  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x1C];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unkD4[0x1C];          // D4  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x1C];          // F0  src: SHAPE (embedded object: address only)
    unsigned int unk10C;                // 10C
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned char unk124;               // 124
    unsigned char unk125;               // 125
    unsigned char unk126;               // 126
    unsigned char unk127;               // 127
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1410d9d10_src) == 0x130, "Struct_1410d9d10_src layout");
}

namespace {
struct Sub28 {
    char data[0x1C];
};

struct __declspec(align(16)) Aligned64 {
    __m128 v[4];
};
}

extern "C" void* sub_1410d9d10(Struct_1410d9d10_src* dst, const Struct_1410d9d10_src* src) {
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    (*(Aligned64*)&dst->unk10) = *(const Aligned64*)&src->unk10[0];
    dst->unk50 = src->unk50;
    dst->unk54 = src->unk54;
    dst->unk58 = src->unk58;
    dst->unk5C = src->unk5C;
    dst->unk60 = src->unk60;
    (*(Sub28*)&dst->unk64) = *(const Sub28*)&src->unk64[0];
    (*(Sub28*)&dst->unk80) = *(const Sub28*)&src->unk80[0];
    (*(Sub28*)&dst->unk9C) = *(const Sub28*)&src->unk9C[0];
    (*(Sub28*)&dst->unkB8) = *(const Sub28*)&src->unkB8[0];
    (*(Sub28*)&dst->unkD4) = *(const Sub28*)&src->unkD4[0];
    (*(Sub28*)&dst->unkF0) = *(const Sub28*)&src->unkF0[0];
    dst->unk10C = src->unk10C;
    dst->unk110 = src->unk110;
    dst->unk114 = src->unk114;
    dst->unk118 = src->unk118;
    dst->unk11C = src->unk11C;
    dst->unk120 = src->unk120;
    dst->unk124 = src->unk124;
    dst->unk125 = src->unk125;
    dst->unk126 = src->unk126;
    dst->unk127 = src->unk127;
    dst->unk128 = src->unk128;
    return dst;
}
