// name: hkpPlaneShape::hkpPlaneShape  // src: GUESS (confidence: high) (writes the plane vtable at offset 0, stores plane and AABB center/extents, computes -dot as the plan)
// sub_140b3a2f0: hkpPlaneShape constructor
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b3a2f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3a2f0_p_2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3a2f0_p_2) == 0x48, "Struct_140b3a2f0_p_2 layout");
}

namespace {
// Struct_140b3a2f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3a2f0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0xC];           // 20
    float unk2C;                        // 2C
    unsigned char unk30[0x10];          // 30
};
static_assert(sizeof(Struct_140b3a2f0_p) == 0x40, "Struct_140b3a2f0_p layout");
}

extern "C" char vtbl_1419e70f8[];

extern "C" void* sub_140b3a2f0(Struct_140b3a2f0_p* self, const __m128* plane, const __m128* aabbCenter, const __m128* aabbHalfExtents) {
    Struct_140b3a2f0_p* p = self;
    p->unk08 = 0x1FFFF;
    p->unk00 = vtbl_1419e70f8;
    p->unk10 = 0;
    p->unk18 = 0x1D;
    *(__m128*)&p->unk20 = *plane;

    __m128 mul = _mm_mul_ps(*plane, *aabbCenter);
    __m128 y = _mm_shuffle_ps(mul, mul, 0x55);
    __m128 xy = _mm_add_ss(y, mul);
    __m128 z = _mm_shuffle_ps(mul, mul, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);

    volatile float dot = _mm_cvtss_f32(xyz);
    p->unk2C = -dot;

    (*(__m128*)&p->unk30) = *aabbCenter;
    *(__m128*)((Struct_140b3a2f0_p_2*)p)->unk40 = *aabbHalfExtents;
    return self;
}
