// hkGeometryProcessingInternals__NearestFeaturePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkGeometryProcessingInternals__NearestFeaturePolicy.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkGeometryProcessingInternals__NearestFeaturePolicy.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __m128 DAT_1419ba490;
extern "C" float DAT_141b5be28;
namespace {
struct ClosestQuery {
    __m128 pad0;
    __m128 pos;
    float minDistSq;
    char pad24[12];
    void* closest;
};
}

// sub_141123f80  name: hkGeometryProcessingInternals::NearestFeaturePolicy::addLeaf  // src: LE_MAP (?addLeaf@NearestFeaturePolicy@hkGeometryProcessingInternals@@UAEMPBUNode@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@@Z, matched by vtable slot 0x1 of hkGeometryProcessingInternals::NearestFeaturePolicy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141123f80: updates closest squared distance to AABB midpoint
float hkGeometryProcessingInternals__NearestFeaturePolicy::addLeaf(void* a2__p) {
    SKD_FN(141123f80);
    ClosestQuery* query = (ClosestQuery*)this;
    __m128* leafBox = (__m128*)a2__p;
    __m128 mid = _mm_mul_ps(_mm_add_ps(leafBox[1], leafBox[0]), hkQuadRealHalf);
    __m128 diff = _mm_sub_ps(query->pos, mid);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 sum = _mm_add_ss(z, xy);

    volatile float distSqTmp = _mm_cvtss_f32(sum);
    float distSq = distSqTmp;
    if (distSq < query->minDistSq) {
        query->minDistSq = distSq;
        query->closest = leafBox;
    }
    return kFloat_1_copy10;
}
