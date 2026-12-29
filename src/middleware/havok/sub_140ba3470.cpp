// name: hkpSpringAction::setPositionsInWorldSpace  // src: LE_MAP (order: between 140ba3420 and 140ba35c0, callees or strings agree)
// sub_140ba3470: transforms two vectors into local space and stores the distance between them at +0x70
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140ba3470_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3470_v3 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba3470_v3) == 0x178, "Struct_140ba3470_v3 layout");
}

namespace {
// Struct_140ba3470_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba3470_a1::unk30; class not known)
struct Struct_140ba3470_a1_unk30 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba3470_a1_unk30) == 0x178, "Struct_140ba3470_a1_unk30 layout");
}

namespace {
// Struct_140ba3470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSpringAction at the same offsets
struct Struct_140ba3470_a1 {
    unsigned char _pad_0[0x30];
    Struct_140ba3470_a1_unk30* unk30;   // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x10];
    unsigned char unk50;  // 50
    unsigned char _pad_51[0xF];
    unsigned char unk60;  // 60
    unsigned char _pad_61[0xF];
    float restLength;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ba3470_a1) == 0x78, "Struct_140ba3470_a1 layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

extern "C" void sub_140ba3470(Struct_140ba3470_a1* a1, const __m128* a2, const __m128* a3) {
    Struct_140ba3470_v3* v3 = (Struct_140ba3470_v3*)a1->unk38;
    hkVector4_setTransformedInversePos((__m128*)&a1->unk50, (const __m128*)&a1->unk30->unk170, a2);
    hkVector4_setTransformedInversePos((__m128*)&a1->unk60, (const __m128*)&v3->unk170, a3);

    __m128 diff = _mm_sub_ps(*a2, *a3);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum3 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
    __m128 splat = _mm_shuffle_ps(sum3, sum3, 0x00);
    __m128 root = _mm_sqrt_ss(splat);
    volatile float tmp = _mm_cvtss_f32(root);
    a1->restLength = tmp;
}
