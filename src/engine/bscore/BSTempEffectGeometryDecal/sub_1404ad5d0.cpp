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
    unsigned char boneIndexX;                // 00  src: GUESS (medium)
    unsigned char boneIndexY;                // 01  src: GUESS (medium)
    unsigned char boneIndexZ;                // 02  src: GUESS (medium)
    unsigned char boneIndexW;                // 03  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1404ad5d0(float* positions /* src: GUESS (medium) */, float* normals /* src: GUESS (medium) */,
                              const float* weights /* src: GUESS (medium) */, const uint8_t* boneIndices /* src: GUESS (medium) */,
                              const char* boneMatrices /* src: GUESS (medium) */, const float* translation /* src: GUESS (medium) */,
                              unsigned int vertexCount /* src: GUESS (high) */, bool hasNormals /* src: GUESS (medium) */) {
    if (!vertexCount)
        return;

    const __m128 zero = _mm_setzero_ps();
    const __m128 one = _mm_set_ss(1.0f);
    // translation in lane 3 of three vectors (retail keeps them on the stack and re-inserts the lane every vertex)
    const __m128 transX = _mm_set_ps(translation[0], 0.0f, 0.0f, 0.0f);
    const __m128 transY = _mm_set_ps(translation[1], 0.0f, 0.0f, 0.0f);
    const __m128 transZ = _mm_set_ps(translation[2], 0.0f, 0.0f, 0.0f);

    for (unsigned int i = 0; i < vertexCount; ++i) {
        __m128 w = _mm_loadu_ps(weights + 4 * i);
        __m128 wy = _mm_shuffle_ps(w, w, 0x55);
        __m128 wz = _mm_shuffle_ps(w, w, 0xAA);
        __m128 sum = _mm_add_ss(_mm_add_ss(wy, w), wz);
        sum = _mm_min_ss(_mm_max_ss(sum, zero), one);
        __m128 w3s = _mm_sub_ss(one, sum);

        const Struct_1404ad5d0_bi* bi = (Struct_1404ad5d0_bi*)ARRAY_ELEMENT(Struct_NiTriShapeData_pusTriList_el, boneIndices, i);
        unsigned boneOffsetX = 3u * (const uint8_t)bi->boneIndexX;
        unsigned boneOffsetY = 3u * (const uint8_t)bi->boneIndexY;
        unsigned boneOffsetZ = 3u * (const uint8_t)bi->boneIndexZ;
        unsigned boneOffsetW = 3u * (const uint8_t)bi->boneIndexW;

        __m128 weightX = _mm_shuffle_ps(w, w, 0x00);
        __m128 weightY = _mm_shuffle_ps(wy, wy, 0x00);
        __m128 weightZ = _mm_shuffle_ps(wz, wz, 0x00);
        __m128 weightRest = _mm_shuffle_ps(w3s, w3s, 0x00);

        __m128 skinRowX = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetX), transX), weightX),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetY), transX), weightY)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetZ), transX), weightZ)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetW), transX), weightRest));
        __m128 skinRowY = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetX + 1), transY), weightX),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetY + 1), transY), weightY)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetZ + 1), transY), weightZ)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetW + 1), transY), weightRest));
        __m128 skinRowZ = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetX + 2), transZ), weightX),
                                                     _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetY + 2), transZ), weightY)),
                                          _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetZ + 2), transZ), weightZ)),
                               _mm_mul_ps(_mm_sub_ps(Row(boneMatrices, boneOffsetW + 2), transZ), weightRest));

        __m128 p = _mm_loadu_ps(positions + 4 * i);
        float px = _mm_cvtss_f32(Dot4(skinRowX, p));
        float py = _mm_cvtss_f32(Dot4(skinRowY, p));
        float pz = _mm_cvtss_f32(Dot4(skinRowZ, p));

        if (hasNormals) {
            __m128 n = _mm_loadu_ps(normals + 4 * i);  // read before the position store (retail loads both first)
            _mm_storeu_ps(positions + 4 * i, _mm_set_ps(1.0f, pz, py, px));
            float nx = _mm_cvtss_f32(Dot4(skinRowX, n));
            float ny = _mm_cvtss_f32(Dot4(skinRowY, n));
            float nz = _mm_cvtss_f32(Dot4(skinRowZ, n));
            __m128 v = _mm_set_ps(0.0f, nz, ny, nx);
            __m128 sq = _mm_mul_ps(v, v);
            __m128 squaredShuffle = _mm_shuffle_ps(sq, sq, 0x99);
            __m128 len = _mm_add_ss(_mm_add_ss(sq, squaredShuffle), _mm_shuffle_ps(squaredShuffle, squaredShuffle, 0x55));
            _mm_storeu_ps(normals + 4 * i, _mm_mul_ps(_mm_rsqrt_ps(_mm_shuffle_ps(len, len, 0x00)), v));
        } else {
            _mm_storeu_ps(positions + 4 * i, _mm_set_ps(1.0f, pz, py, px));
        }
    }
}
