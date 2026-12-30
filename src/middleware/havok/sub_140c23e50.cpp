// name: hk1dLinearFrictionBuildJacobian  // src: GUESS (confidence: high) (one linear row with maximum friction force and last solver result, schema 9; the linear friction atom calls it)
// in: +0 pivot (world), +0x10 direction, +0x20 float, +0x28 ptr (float at +4). ctx: +4, +0x20, +0x24 floats,
// +0x30 / +0x38 the two bodies (rotation rows +0x40..+0x60, inverse inertia/mass +0x30, centre +0x70).
// Row: [0] = dir, [1] = angular A (body space), [2] = angular B; [1].w = ctx+0x24 / effective mass,
// [2].w = effective mass (+eps), [0].w = in.ptr->f4 * ctx+0x20, +0x30 = in+0x20 * ctx+4. *out advances by 0x40.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c23e50_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c23e50_x28 {
    unsigned char _pad_0[0x4];
    float depth;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140c23e50_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c23e50_a0 {
    unsigned char _pad_0[0x20];
    float targetVelocity;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    char* contactPoint;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140c23e50_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c23e50_ctx {
    unsigned char _pad_0[0x4];
    float velocityScale;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x18];
    float positionScale;                        // 20  src: GUESS (low)
    float scale;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* bodyA;                        // 30  src: GUESS (low)
    void* bodyB;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140c23e50_ctx) == 0x40, "Struct_140c23e50_ctx layout");
}

namespace {
// Struct_140c23e50_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c23e50_r {
    float normalX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    float targetSpeed;  // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    unsigned char nextRow[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c23e50_r) == 0x48, "Struct_140c23e50_r layout");
}

extern "C" float DAT_141829400;  // FLT_EPSILON

extern "C" char* sub_140c23e50(const __m128* in, Struct_140c23e50_ctx* ctx, char** out) {
    const __m128* bodyB = (const __m128*)ctx->bodyB;
    const __m128* bodyA = (const __m128*)ctx->bodyA;
    __m128* row = (__m128*)*out;
    float scale = ctx->scale;

    row[0] = in[1];
    __m128 n = in[1];
    __m128 p = in[0];
    __m128 nC9 = _mm_shuffle_ps(n, n, 0xC9);
    __m128 rA = _mm_sub_ps(p, bodyA[7]);
    __m128 rB = _mm_sub_ps(p, bodyB[7]);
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
    __m128 s = _mm_mul_ps(_mm_mul_ps(angA, angA), invA);
    __m128 invSum = _mm_add_ps(invA, bodyB[3]);
    s = _mm_add_ps(s, _mm_mul_ps(_mm_mul_ps(angB, angB), bodyB[3]));
    // (s.x, s.y, s.z, invMassA + invMassB)
    s = _mm_shuffle_ps(s, _mm_unpackhi_ps(s, invSum), 0xC4);
    __m128 h = _mm_add_ps(_mm_shuffle_ps(s, s, 0x4E), s);
    h = _mm_add_ps(_mm_shuffle_ps(h, h, 0xB1), h);
    volatile float sum = _mm_cvtss_f32(h);
    float eff = sum + kFloat_1p192093em7;
    *((float*)row + 0xb) = eff;
    *((float*)row + 7) = scale / eff;
    *((float*)row + 3) = ((Struct_140c23e50_x28*)(((Struct_140c23e50_a0*)in)->contactPoint))->depth * ctx->positionScale;

    Struct_140c23e50_r* r = (Struct_140c23e50_r*)*out;
    char* next = (char*)&r->nextRow;
    *out = next;
    float rhs = ((Struct_140c23e50_a0*)in)->targetVelocity * ctx->velocityScale;
    float first = r->normalX + kFloat_1p192093em7;
    r->targetSpeed = rhs;
    r->normalX = first;
    *(unsigned char*)r = 9;
    return next;
}
