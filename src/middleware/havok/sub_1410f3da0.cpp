// name: getSupportingPlaneDistance  // src: GUESS (confidence: low) (dot3(plane, point) + plane.w for the point that sub_1410f3e00 finds)
// The distance from a plane to the point that sub_1410f3e00 finds for it.
#include "havok_simd.h"

using namespace hksimd;

extern "C" void hkgpConvexHull_getSupportingVertex(void* self, const __m128* plane, __m128* point);  // 1410f3e00

extern "C" float sub_1410f3da0(void* self, const __m128* plane) {
    __m128 point;
    hkgpConvexHull_getSupportingVertex(self, plane, &point);
    return Dot3(*plane, point) + W(*plane);
}
