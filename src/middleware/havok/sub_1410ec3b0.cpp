// name: ComputeBoundingSphere  // src: GUESS (confidence: medium) (calls hkGeometryUtility::createMinBoundingSphere for vertices of three floats)
// The smallest sphere around points of three numbers (the radius is in w), in Havok's unit of length if the caller wants that.
#include "havok_convex_hull.h"

extern "C" __m128* hkGeometryUtility_createMinBoundingSphere(__m128* sphere, const havok::StridedVertices* vertices, float radiusEpsilon);  // 141113a30: hkGeometryUtility::createMinBoundingSphere

extern "C" void sub_1410ec3b0(__m128* sphere, const float* points, int numPoints, float radiusEpsilon, bool toHavokUnits) {
    constexpr float kHavokScale = 0.0142875f;  // Havok's units (metres) in one unit of the game
    const havok::StridedVertices vertices = {points, numPoints, 3 * (int)sizeof(float)};
    __m128 result;
    _mm_storeu_ps((float*)sphere, *hkGeometryUtility_createMinBoundingSphere(&result, &vertices, radiusEpsilon));
    if (toHavokUnits) _mm_storeu_ps((float*)sphere, hksimd::Scale(_mm_loadu_ps((const float*)sphere), kHavokScale));
}
