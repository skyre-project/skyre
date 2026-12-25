// name: ComputePolyMeshVolume  // src: GUESS (confidence: medium) (fan-triangulates polygons, sums z-weighted cross-product terms, scales by a constant to give volume)
// sub_1410f0110: computes volume of a convex/polygonal mesh using SIMD prismoid integration
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba4b0;
extern "C" float DAT_141869dd8;

namespace {
struct VertArray {
    const __m128* verts;
};

struct PolyMesh {
    char pad0[0x10];
    const uint16_t* indices;
    char pad18[0x8];
    const uint8_t* counts;
    int32_t numPolys;
};
}  // namespace

extern "C" float sub_1410f0110(const VertArray* a1, const PolyMesh* a2) {
    int64_t numPolys = a2->numPolys;
    int32_t idxOffset = 0;
    __m128 sum = _mm_shuffle_ps(kVec4_Zero, kVec4_Zero, 0);

    for (s64 i = 0; i < numPolys; ++i) {
        int32_t count = a2->counts[i];
        if (count > 0) {
            const uint16_t* polyIndices = a2->indices + idxOffset;
            s64 lastTri = count - 1;
            ptrdiff_t j = 1;
            if (j < lastTri) {
                const __m128* verts = a1->verts;
                __m128 v0 = verts[polyIndices[0]];
                __m128 z0_t = _mm_shuffle_ps(v0, v0, 0xAA);
                __m128 z0 = _mm_shuffle_ps(z0_t, z0_t, 0);
                do {
                    uint16_t i1 = polyIndices[j];
                    uint16_t i2 = polyIndices[j + 1];
                    ++j;
                    __m128 v1 = verts[i1];
                    __m128 v2 = verts[i2];

                    __m128 z1 = _mm_shuffle_ps(v1, v1, 0xAA);
                    __m128 d1 = _mm_sub_ps(v1, v0);

                    __m128 z2 = _mm_shuffle_ps(v2, v2, 0xAA);
                    __m128 d2 = _mm_sub_ps(v2, v0);

                    __m128 d1y_t = _mm_shuffle_ps(d1, d1, 0x55);
                    __m128 d1y = _mm_shuffle_ps(d1y_t, d1y_t, 0);
                    __m128 d2x = _mm_shuffle_ps(d2, d2, 0);
                    __m128 p1 = _mm_mul_ps(d1y, d2x);

                    __m128 z01 = _mm_add_ps(z0, z1);
                    __m128 d2y = _mm_shuffle_ps(d2, d2, 0x55);
                    __m128 d1x = _mm_shuffle_ps(d1, d1, 0);
                    __m128 p2 = _mm_mul_ps(d2y, d1x);

                    __m128 p1_s = _mm_shuffle_ps(p1, p1, 0);
                    __m128 z01_s = _mm_shuffle_ps(z01, z01, 0);
                    __m128 z012 = _mm_add_ps(z01_s, z2);

                    __m128 p2_s = _mm_shuffle_ps(p2, p2, 0);
                    __m128 cross = _mm_sub_ps(p2_s, p1_s);

                    __m128 z012_s = _mm_shuffle_ps(z012, z012, 0);
                    __m128 cross_s = _mm_shuffle_ps(cross, cross, 0);
                    __m128 term = _mm_mul_ps(z012_s, cross_s);
                    __m128 term_s = _mm_shuffle_ps(term, term, 0);

                    __m128 nextSum = _mm_add_ps(sum, term_s);
                    sum = _mm_shuffle_ps(nextSum, nextSum, 0);
                } while (j < lastTri);
            }
            idxOffset += count;
        }
    }

    float res;
    _mm_store_ss(&res, sum);
    return res * kFloat_0p1666667;
}
