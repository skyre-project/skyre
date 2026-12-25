// name: hkgpConvexHull::maximumDistanceToPlanes  // src: HAVOK_SDK (the same arguments and work; high confidence)
// The largest distance of a point from the planes of the hull, and on request the index of that plane. Negative: the point is inside.
#include "havok_convex_hull.h"

extern "C" int hkgpConvexHull_getNumPlanes(const hkgpConvexHull* self);  // 1410f34f0: getNumPlanes
extern "C" const clib::hkVector4f* hkgpConvexHull_getPlane(const hkgpConvexHull* self, int index);  // 1410f35d0: getPlane

extern "C" float sub_1410f3170(const hkgpConvexHull* self, const __m128* point, int* planeIndex) {
    float largest = -3.40282e+38f;  // -HK_REAL_MAX
    for (int i = 0; i < hkgpConvexHull_getNumPlanes(self); ++i) {
        const clib::hkVector4f* plane = hkgpConvexHull_getPlane(self, i);
        const __m128 product = _mm_mul_ps(*point, hksimd::Vec(*plane));
        const float distance = (hksimd::Z(product) + plane->w) + (hksimd::Y(product) + hksimd::X(product));
        if (distance > largest) {
            largest = distance;
            if (planeIndex) *planeIndex = i;
        }
    }
    return largest;
}
