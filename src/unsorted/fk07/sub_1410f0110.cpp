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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_1410f0110(const VertArray* vertexPool /* src: GUESS (low) */, const PolyMesh* polys /* src: GUESS (low) */) {
    int64_t numPolys = polys->numPolys;
    int32_t idxOffset = 0;
    __m128 sum = _mm_shuffle_ps(kVec4_Zero, kVec4_Zero, 0);

    for (s64 i = 0; i < numPolys; ++i) {
        int32_t count = polys->counts[i];
        if (count > 0) {
            const uint16_t* polyIndices = polys->indices + idxOffset;
            s64 lastTri = count - 1;
            ptrdiff_t j = 1;
            if (j < lastTri) {
                const __m128* verts = vertexPool->verts;
                __m128 firstVert = verts[polyIndices[0]];
                __m128 z0_t = _mm_shuffle_ps(firstVert, firstVert, 0xAA);
                __m128 firstZ = _mm_shuffle_ps(z0_t, z0_t, 0);
                do {
                    uint16_t idxA = polyIndices[j];
                    uint16_t idxB = polyIndices[j + 1];
                    ++j;
                    __m128 vertA = verts[idxA];
                    __m128 vertB = verts[idxB];

                    __m128 zA = _mm_shuffle_ps(vertA, vertA, 0xAA);
                    __m128 edgeA = _mm_sub_ps(vertA, firstVert);

                    __m128 zB = _mm_shuffle_ps(vertB, vertB, 0xAA);
                    __m128 edgeB = _mm_sub_ps(vertB, firstVert);

                    __m128 d1y_t = _mm_shuffle_ps(edgeA, edgeA, 0x55);
                    __m128 d1y = _mm_shuffle_ps(d1y_t, d1y_t, 0);
                    __m128 d2x = _mm_shuffle_ps(edgeB, edgeB, 0);
                    __m128 crossA = _mm_mul_ps(d1y, d2x);

                    __m128 zSumAB = _mm_add_ps(firstZ, zA);
                    __m128 d2y = _mm_shuffle_ps(edgeB, edgeB, 0x55);
                    __m128 d1x = _mm_shuffle_ps(edgeA, edgeA, 0);
                    __m128 crossB = _mm_mul_ps(d2y, d1x);

                    __m128 p1_s = _mm_shuffle_ps(crossA, crossA, 0);
                    __m128 z01_s = _mm_shuffle_ps(zSumAB, zSumAB, 0);
                    __m128 zSumAll = _mm_add_ps(z01_s, zB);

                    __m128 p2_s = _mm_shuffle_ps(crossB, crossB, 0);
                    __m128 cross = _mm_sub_ps(p2_s, p1_s);

                    __m128 z012_s = _mm_shuffle_ps(zSumAll, zSumAll, 0);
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
