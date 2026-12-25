// name: hkAabbUtil::calcAabb_140aa7cb0  // src: GUESS (confidence: high) (the box of a transformed box: centre transformed, half extents by the absolute matrix, plus an extra radius)
// Computes the world-space bounding box of a box that a transform moves and turns, grown by a radius.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Transform {  // hkTransform
    __m128 columns[3];
    __m128 translation;
};
struct Aabb {  // hkAabb
    __m128 min;
    __m128 max;
};
}

extern "C" const __m128 DAT_1417f3db0;  // clears the sign bits
extern "C" const __m128 DAT_1419ba490;  // 0.5 four times
extern "C" const __m128 DAT_141864da0;  // the sign bits

#define SPLAT(vector, element) _mm_shuffle_ps(vector, vector, _MM_SHUFFLE(element, element, element, element))

extern "C" void sub_140aa7cb0(const Transform* toWorld, const Aabb* local, const __m128* extraRadius, Aabb* world) {
    const __m128 center = _mm_mul_ps(_mm_add_ps(local->min, local->max), hkQuadRealHalf);
    const __m128 halfExtents = _mm_mul_ps(_mm_sub_ps(local->max, local->min), hkQuadRealHalf);

    const __m128 extentX = _mm_and_ps(_mm_mul_ps(SPLAT(halfExtents, 0), toWorld->columns[0]), kMask_AllA_copy2);
    const __m128 extentY = _mm_and_ps(_mm_mul_ps(SPLAT(halfExtents, 1), toWorld->columns[1]), kMask_AllA_copy2);
    const __m128 extentZ = _mm_and_ps(_mm_mul_ps(SPLAT(halfExtents, 2), toWorld->columns[2]), kMask_AllA_copy2);
    const __m128 extent = _mm_add_ps(_mm_add_ps(extentX, extentY), _mm_add_ps(extentZ, SPLAT(*extraRadius, 0)));

    const __m128 centerX = _mm_mul_ps(SPLAT(center, 0), toWorld->columns[0]);
    const __m128 centerY = _mm_mul_ps(SPLAT(center, 1), toWorld->columns[1]);
    const __m128 centerZ = _mm_mul_ps(SPLAT(center, 2), toWorld->columns[2]);
    const __m128 worldCenter = _mm_add_ps(_mm_add_ps(centerX, centerY), _mm_add_ps(centerZ, toWorld->translation));

    world->min = _mm_add_ps(_mm_xor_ps(extent, kMask_AllS), worldCenter);
    world->max = _mm_add_ps(worldCenter, extent);
}
