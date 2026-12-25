#include "array_element.h"
// name: BSTempEffectGeometryDecal::SkinVertices  // src: GUESS (confidence: medium) (4-bone weighted skinning of positions and normals, called from ExtractDecalGeometry, translation sub)
// sub_1404ad5d0: CPU skinning of the decal target's vertices (4 bones per vertex).
//   a1 positions (x, y, z, 1) in / out, a2 normals in / out (only when a8), a3 weights (4 floats; the 4th is NOT read:
//   it is 1 - clamp(w0 + w1 + w2, 0, 1)), a4 bone indices (4 bytes per vertex), a5 bone matrices (3 rows of 4 floats
//   = 0x30 per bone), a6 a translation (3 floats) subtracted from the 4th column of every row, a7 vertex count.
// Per vertex: R = sum_k w_k * (rows of bone k, translation column - a6); position' = (R0.p, R1.p, R2.p, 1),
// normal' = normalize(R0.n, R1.n, R2.n) with rsqrtps. The dot is the 4-lane (m0 + m2) + (m1 + m3) form.
// From the retail asm (2026-11-17); the fk05 draft had the same arithmetic but aligned loads (retail: movups).
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_NiSkinInstance_boneMatrices_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiSkinInstance_boneMatrices_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_NiTriShapeData_pusTriList_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiTriShapeData_pusTriList_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_1404ad5d0_bi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ad5d0_bi {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1404ad5d0_bi) == 0x8, "Struct_1404ad5d0_bi layout");
}

namespace {
__forceinline __m128 Dot4(__m128 r, __m128 v) {
    __m128 m = _mm_mul_ps(r, v);
    __m128 t = _mm_add_ps(_mm_shuffle_ps(r, m, 0x40), m);
    __m128 u = _mm_add_ps(_mm_shuffle_ps(m, t, 0x30), t);
    return _mm_shuffle_ps(u, u, 0xAA);
}
__forceinline __m128 Row(const char* base, unsigned idx) {
    return _mm_loadu_ps((const float*)&((Struct_NiSkinInstance_boneMatrices_el*)base)[idx]);
}
}  // namespace

extern "C" void sub_1404ad5d0(float* positions /* src: GUESS (medium) */, float* normals /* src: GUESS (medium) */,
                              const float* weights /* src: GUESS (medium) */, const uint8_t* boneIndices /* src: GUESS (medium) */,
                              const char* boneMatrices /* src: GUESS (medium) */, const float* translation /* src: GUESS (medium) */,
                              unsigned int vertexCount /* src: GUESS (high) */, bool hasNormals /* src: GUESS (medium) */) {
    if (!vertexCount)
        return;

    const __m128 zero = _mm_setzero_ps();
    const __m128 one = _mm_set_ss(1.0f);
    // translation in lane 3 of three vectors (retail keeps them on the stack and re-inserts the lane every vertex)
    const __m128 t0 = _mm_set_ps(translation[0], 0.0f, 0.0f, 0.0f);
    const __m128 t1 = _mm_set_ps(translation[1], 0.0f, 0.0f, 0.0f);
    const __m128 t2 = _mm_set_ps(translation[2], 0.0f, 0.0f, 0.0f);

    for (unsigned int i = 0; i < vertexCount; ++i) {
        __m128 w = _mm_loadu_ps(weights + 4 * i);
        __m128 wy = _mm_shuffle_ps(w, w, 0x55);
        __m128 wz = _mm_shuffle_ps(w, w, 0xAA);
        __m128 sum = _mm_add_ss(_mm_add_ss(wy, w), wz);
        sum = _mm_min_ss(_mm_max_ss(sum, zero), one);
        __m128 w3s = _mm_sub_ss(one, sum);

        const Struct_1404ad5d0_bi* bi = (Struct_1404ad5d0_bi*)ARRAY_ELEMENT(Struct_NiTriShapeData_pusTriList_el, boneIndices, i);
        unsigned b0 = 3u * (const uint8_t)bi->unk00;
        unsigned b1 = 3u * (const uint8_t)bi->unk01;
        unsigned b2 = 3u * (const uint8_t)bi->unk02;
        unsigned b3 = 3u * (const uint8_t)bi->unk03;

        __m128 k0 = _mm_shuffle_ps(w, w, 0x00);
        __m128 k1 = _mm_shuffle_ps(wy, wy, 0x00);
        __m128 k2 = _mm_shuffle_ps(wz, wz, 0x00);
        __m128 k3 = _mm_shuffle_ps(w3s, w3s, 0x00);

        __m128 r0 = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b0), t0), k0),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b1), t0), k1)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b2), t0), k2)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b3), t0), k3));
        __m128 r1 = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b0 + 1), t1), k0),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b1 + 1), t1), k1)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b2 + 1), t1), k2)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b3 + 1), t1), k3));
        __m128 r2 = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b0 + 2), t2), k0),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b1 + 2), t2), k1)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b2 + 2), t2), k2)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, b3 + 2), t2), k3));

        __m128 p = _mm_loadu_ps(positions + 4 * i);
        float px = _mm_cvtss_f32(Dot4(r0, p));
        float py = _mm_cvtss_f32(Dot4(r1, p));
        float pz = _mm_cvtss_f32(Dot4(r2, p));

        if (hasNormals) {
            __m128 n = _mm_loadu_ps(normals + 4 * i);  // read before the position store (retail loads both first)
            _mm_storeu_ps(positions + 4 * i, _mm_set_ps(1.0f, pz, py, px));
            float nx = _mm_cvtss_f32(Dot4(r0, n));
            float ny = _mm_cvtss_f32(Dot4(r1, n));
            float nz = _mm_cvtss_f32(Dot4(r2, n));
            __m128 v = _mm_set_ps(0.0f, nz, ny, nx);
            __m128 sq = _mm_mul_ps(v, v);
            __m128 s1 = _mm_shuffle_ps(sq, sq, 0x99);
            __m128 len = _mm_add_ss(_mm_add_ss(sq, s1), _mm_shuffle_ps(s1, s1, 0x55));
            _mm_storeu_ps(normals + 4 * i, _mm_mul_ps(_mm_rsqrt_ps(_mm_shuffle_ps(len, len, 0x00)), v));
        } else {
            _mm_storeu_ps(positions + 4 * i, _mm_set_ps(1.0f, pz, py, px));
        }
    }
}
