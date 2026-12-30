// name: hkpSpringAction::setPositionsInWorldSpace  // src: LE_MAP (order: between 140ba3420 and 140ba35c0, callees or strings agree)
// sub_140ba3470: transforms two vectors into local space and stores the distance between them at +0x70
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140ba3470_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3470_v3 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    Struct_140ba3470_a1_unk30* body;   // 30  src: GUESS (medium)
    void* otherBody;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x10];
    unsigned char localPivotA;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0xF];
    unsigned char localPivotB;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0xF];
    float restLength;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ba3470_a1) == 0x78, "Struct_140ba3470_a1 layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ba3470(Struct_140ba3470_a1* self /* src: GUESS (medium) */, const __m128* pointA /* src: GUESS (medium) */, const __m128* pointB /* src: GUESS (medium) */) {
    Struct_140ba3470_v3* otherBody = (Struct_140ba3470_v3*)self->otherBody;
    hkVector4_setTransformedInversePos((__m128*)&self->localPivotA, (const __m128*)&self->body->unk170, pointA);
    hkVector4_setTransformedInversePos((__m128*)&self->localPivotB, (const __m128*)&otherBody->transform, pointB);

    __m128 diff = _mm_sub_ps(*pointA, *pointB);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum3 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
    __m128 splat = _mm_shuffle_ps(sum3, sum3, 0x00);
    __m128 root = _mm_sqrt_ss(splat);
    volatile float tmp = _mm_cvtss_f32(root);
    self->restLength = tmp;
}
