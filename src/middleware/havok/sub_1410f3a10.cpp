// name: hkgpConvexHull::getPlaneEquation  // src: HAVOK_SDK (the same arguments and work; high confidence)
// The plane through the three vertices of a triangle: its normal, and the distance in w.
#include "havok_convex_hull.h"

extern "C" const havok::HullVertex* hkgpConvexHull_getVertex(const hkgpConvexHull* self, const havok::HullTriangle* triangle, int index);  // 1410f3b80: getVertex
extern "C" const __m128* hkgpConvexHull_getSourcePosition(const hkgpConvexHull* self, const havok::HullVertex* vertex);  // 1410f3810: getPosition

extern "C" clib::hkVector4f* sub_1410f3a10(const hkgpConvexHull* self, clib::hkVector4f* plane, const havok::HullTriangle* triangle) {
    using namespace hksimd;
    const __m128 corner = *hkgpConvexHull_getSourcePosition(self, hkgpConvexHull_getVertex(self, triangle, 0));
    const __m128 toSecond = _mm_sub_ps(*hkgpConvexHull_getSourcePosition(self, hkgpConvexHull_getVertex(self, triangle, 1)), corner);
    const __m128 toThird = _mm_sub_ps(*hkgpConvexHull_getSourcePosition(self, hkgpConvexHull_getVertex(self, triangle, 2)), corner);
    const __m128 across = Cross(toSecond, toThird);
    const __m128 normal = Scale(across, FastReciprocalSqrt(Dot3(across, across)));
    Vec(*plane) = normal;
    plane->w = -Dot3(normal, corner);
    return plane;
}
