// name: hkpJacobianBuilder_Build1dBilateralType7  // src: GUESS (confidence: low) (called by the constraint builder sub_140c1f070 with its In3ff record: writes one 0x40-byte Jacobian row for two pivots and a direction and tags it with schema byte 7)
// in: +0 pivot A (world), +0x10 pivot B (world), +0x20 direction, +0x30 / +0x34 two parameters copied to the row.
// ctx: +0x20 float, +0x30 / +0x38 the two bodies (rotation rows +0x40..+0x60, inverse inertia/mass +0x30,
// centre +0x70). Row: [0] = dir, [1] = angular A, [2] = angular B; [1].w = 1 / effective mass, [2].w = effective
// mass (+eps), [0].w = dot(pivotB - pivotA, dir) * ctx+0x20. *out advances by 0x40.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c238a0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c238a0_a0 {
    unsigned char _pad_0[0x30];
    unsigned int tagWord;                 // 30  src: GUESS (medium)
    float bound;                        // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140c238a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c238a0_ctx {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* bodyA;                        // 30  src: GUESS (low)
    void* bodyB;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140c238a0_ctx) == 0x40, "Struct_140c238a0_ctx layout");
}

namespace {
// Struct_140c238a0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c238a0_r {
    float normalX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    unsigned int tagWord;                 // 30  src: GUESS (low)
    float bound;                        // 34  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char nextRow[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c238a0_r) == 0x48, "Struct_140c238a0_r layout");
}

extern "C" float DAT_141829400;  // FLT_EPSILON
extern "C" float DAT_141b5be28;  // 1.0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140c238a0(const __m128* in, Struct_140c238a0_ctx* ctx, void** out) {
    const __m128* bodyB = (const __m128*)ctx->bodyB;
    const __m128* bodyA = (const __m128*)ctx->bodyA;
    __m128* row = (__m128*)*out;
    float scale = ctx->scale;

    row[0] = in[2];
    __m128 n = in[2];
    __m128 rA = _mm_sub_ps(in[0], bodyA[7]);
    __m128 rB = _mm_sub_ps(in[1], bodyB[7]);
    __m128 nC9 = _mm_shuffle_ps(n, n, 0xC9);
    __m128 nD2 = _mm_shuffle_ps(n, n, 0xD2);

    __m128 cA = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xC9), nD2), _mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xD2), nC9));
    __m128 cB = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xD2), nC9), _mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xC9), nD2));

    __m128 angA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x55), bodyA[5]),
                                        _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x00), bodyA[4])),
                             _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0xAA), bodyA[6]));
    row[1] = angA;
    __m128 angB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x55), bodyB[5]),
                                        _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x00), bodyB[4])),
                             _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0xAA), bodyB[6]));
    row[2] = angB;

    __m128 invA = bodyA[3];
    __m128 sA = _mm_mul_ps(_mm_mul_ps(angA, angA), invA);
    __m128 invSum = _mm_add_ps(invA, bodyB[3]);
    __m128 s = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angB, angB), bodyB[3]), sA);
    // (s.x, s.y, s.z, invMassA + invMassB)
    s = _mm_shuffle_ps(s, _mm_unpackhi_ps(s, invSum), 0xC4);
    __m128 h = _mm_add_ps(_mm_shuffle_ps(s, s, 0x4E), s);
    h = _mm_add_ps(_mm_shuffle_ps(h, h, 0xB1), h);
    volatile float sum = _mm_cvtss_f32(h);
    float eff = sum + kFloat_1p192093em7;
    *((float*)row + 0xb) = eff;
    *((float*)row + 7) = kFloat_1_copy10 / eff;

    __m128 d = _mm_mul_ps(_mm_sub_ps(in[1], in[0]), in[2]);
    __m128 ds = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    ds = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), ds);
    volatile float dist = _mm_cvtss_f32(ds);
    *((float*)row + 3) = dist * scale;

    Struct_140c238a0_r* r = (Struct_140c238a0_r*)*out;
    unsigned tagWord = *(unsigned*)&((Struct_140c238a0_a0*)in)->tagWord;
    float bound = ((Struct_140c238a0_a0*)in)->bound;
    float first = r->normalX + kFloat_1p192093em7;
    r->tagWord = tagWord;
    char* next = (char*)&r->nextRow;
    r->bound = bound;
    r->normalX = first;
    *(unsigned char*)r = 7;
    *out = next;
    return next;
}
