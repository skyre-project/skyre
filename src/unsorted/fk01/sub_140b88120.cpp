// name: hkpConstraintDataBlock::operator=  // src: GUESS (confidence: low) (copies a 0x160-byte Havok structure member by member; hkpConstraintData::Clone uses it)
// Copy-assignment operator for a 0x160-byte aligned physics/havok structure.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b88120_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b88120_dst_2 {
    unsigned char _pad_0[0x90];
    float unk90;  // 90
    unsigned char _pad_94[0xB4];
    float unk148;  // 148
};
static_assert(sizeof(Struct_140b88120_dst_2) == 0x14C, "Struct_140b88120_dst_2 layout");
}

namespace {
// Struct_140b88120_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b88120_dst {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0xE];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned short unkA0;               // A0
    unsigned char unkA2;                // A2
    unsigned char _pad_A3[0x1];
    unsigned short unkA4;               // A4
    unsigned short unkA6;               // A6
    unsigned char _pad_A8[0x8];
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned char _pad_F8[0x8];
    unsigned char unk100[0xC];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk10C[0x14];         // 10C  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x14];         // 120  src: SHAPE (embedded object: address only)
    unsigned char unk134[0x4];          // 134  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b88120_dst) == 0x138, "Struct_140b88120_dst layout");
}

namespace {
// Struct_140b88120_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b88120_src {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0xE];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned short unkA0;               // A0
    unsigned char unkA2;                // A2
    unsigned char _pad_A3[0x1];
    unsigned short unkA4;               // A4
    unsigned short unkA6;               // A6
    unsigned char _pad_A8[0x8];
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned char _pad_F8[0x8];
    unsigned char unk100[0xC];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk10C[0x14];         // 10C  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x14];         // 120  src: SHAPE (embedded object: address only)
    unsigned char unk134[0x4];          // 134  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b88120_src) == 0x138, "Struct_140b88120_src layout");
}

namespace {
struct Sub100 {
    double d;
    uint32_t i;
};

#pragma pack(push, 4)
struct Sub20 {
    uint32_t d[5];
};
#pragma pack(pop)
}  // namespace

extern "C" void* sub_140b88120(Struct_140b88120_dst* dst, const Struct_140b88120_src* src) {
    dst->unk00 = src->unk00;
    (*(__m128*)&dst->unk10) = *(const __m128*)&src->unk10;
    (*(__m128*)&dst->unk20) = *(const __m128*)&src->unk20;
    (*(__m128*)&dst->unk30) = *(const __m128*)&src->unk30;
    (*(__m128*)&dst->unk40) = *(const __m128*)&src->unk40;
    (*(__m128*)&dst->unk50) = *(const __m128*)&src->unk50;
    (*(__m128*)&dst->unk60) = *(const __m128*)&src->unk60;
    (*(__m128*)&dst->unk70) = *(const __m128*)&src->unk70;
    *(__m128*)&dst->unk80 = *(const __m128*)((const char*)src + 0x80);
    _mm_storeu_ps(&((Struct_140b88120_dst_2*)dst)->unk90, _mm_loadu_ps((const float*)((const char*)src + 0x90)));
    dst->unkA0 = src->unkA0;
    dst->unkA2 = src->unkA2;
    dst->unkA4 = src->unkA4;
    dst->unkA6 = src->unkA6;
    (*(__m128*)&dst->unkB0) = *(const __m128*)&src->unkB0;
    (*(__m128*)&dst->unkC0) = *(const __m128*)&src->unkC0;
    (*(__m128*)&dst->unkD0) = *(const __m128*)&src->unkD0;
    dst->unkE0 = src->unkE0;
    dst->unkE8 = src->unkE8;
    dst->unkF0 = src->unkF0;
    *(Sub100*)&dst->unk100 = *(const Sub100*)((const char*)src + 0x100);
    (*(Sub20*)&dst->unk10C) = *(const Sub20*)&src->unk10C;
    (*(Sub20*)&dst->unk120) = *(const Sub20*)&src->unk120;
    *(Sub20*)&dst->unk134 = *(const Sub20*)((const char*)src + 0x134);
    _mm_storeu_ps(&((Struct_140b88120_dst_2*)dst)->unk148, _mm_loadu_ps((const float*)((const char*)src + 0x148)));
    return dst;
}
