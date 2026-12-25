// name: CopyStateBlock190  // src: GUESS (confidence: low) (pure 0x190-byte field-by-field copy returning dst; looks like an assignment operator, owning class u)
// sub_1410a23c0: copies a 0x190-byte structure (qwords, xmm blocks, dwords, and trailing byte flags) and returns dst.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1410a23c0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a23c0_dst_2 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xAC];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    float unkD0;  // D0
    unsigned char _pad_D4[0xC];
    float unkE0;  // E0
    unsigned char _pad_E4[0x6C];
    float unk150;  // 150
    unsigned char _pad_154[0xC];
    float unk160;  // 160
};
static_assert(sizeof(Struct_1410a23c0_dst_2) == 0x164, "Struct_1410a23c0_dst_2 layout");
}

namespace {
// Struct_1410a23c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a23c0_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x50];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x80];          // F0  src: SHAPE (embedded object: address only)
    unsigned int unk170;                // 170
    unsigned int unk174;                // 174
    unsigned int unk178;                // 178
    unsigned char unk17C;               // 17C
    unsigned char unk17D;               // 17D
    unsigned char unk17E;               // 17E
    unsigned char unk17F;               // 17F
    unsigned char unk180;               // 180
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_1410a23c0_dst) == 0x188, "Struct_1410a23c0_dst layout");
}

namespace {
// Struct_1410a23c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a23c0_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x50];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x80];          // F0  src: SHAPE (embedded object: address only)
    unsigned int unk170;                // 170
    unsigned int unk174;                // 174
    unsigned int unk178;                // 178
    unsigned char unk17C;               // 17C
    unsigned char unk17D;               // 17D
    unsigned char unk17E;               // 17E
    unsigned char unk17F;               // 17F
    unsigned char unk180;               // 180
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_1410a23c0_src) == 0x188, "Struct_1410a23c0_src layout");
}

namespace {
struct UnalignedBlock16 {
    uint64_t a;
    uint64_t b;
};

struct UnalignedBlock32 {
    __m128 u0;
    __m128 u1;
};

struct __declspec(align(16)) AlignedVec {
    __m128 v;
};

struct __declspec(align(16)) AlignedMat3x4 {
    __m128 r0;
    __m128 r1;
    __m128 r2;
};

struct __declspec(align(16)) AlignedBlock96 {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
    __m128 v4;
    __m128 v5;
};
}  // namespace

extern "C" void* sub_1410a23c0(Struct_1410a23c0_dst* dst, const Struct_1410a23c0_src* src) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;

    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unk10, _mm_loadu_ps((const float*)((const char*)src + 0x10)));

    (*(UnalignedBlock32*)&dst->unk20) = *(const UnalignedBlock32*)&src->unk20;
    (*(UnalignedBlock32*)&dst->unk40) = *(const UnalignedBlock32*)&src->unk40;
    (*(UnalignedBlock32*)&dst->unk60) = *(const UnalignedBlock32*)&src->unk60;
    (*(UnalignedBlock32*)&dst->unk80) = *(const UnalignedBlock32*)&src->unk80;
    *(UnalignedBlock32*)&dst->unkA0 = *(const UnalignedBlock32*)((const char*)src + 0xA0);

    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unkC0, _mm_load_ps((const float*)((const char*)src + 0xC0)));
    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unkD0, _mm_load_ps((const float*)((const char*)src + 0xD0)));
    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unkE0, _mm_load_ps((const float*)((const char*)src + 0xE0)));

    *(AlignedBlock96*)&dst->unkF0 = *(const AlignedBlock96*)((const char*)src + 0xF0);

    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unk150, _mm_load_ps((const float*)((const char*)src + 0x150)));
    _mm_storeu_ps(&((Struct_1410a23c0_dst_2*)dst)->unk160, _mm_load_ps((const float*)((const char*)src + 0x160)));

    dst->unk170 = src->unk170;
    dst->unk174 = src->unk174;
    dst->unk178 = src->unk178;

    dst->unk17C = src->unk17C;
    dst->unk17D = src->unk17D;
    dst->unk17E = src->unk17E;
    dst->unk17F = src->unk17F;
    dst->unk180 = src->unk180;

    return dst;
}
