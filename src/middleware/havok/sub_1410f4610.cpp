// name: hkgpConvexHull::getMajorPlane  // src: LE_MAP (?getMajorPlane@hkgpConvexHull@@QBE?AVhkVector4@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// The plane through the centre of mass across the axis around which the hull turns most easily.
#include "havok_convex_hull.h"
#include "havok_longest_axis.h"

extern "C" void hkgpConvexHull_getLocalInertia(const hkgpConvexHull* self, clib::hkTransformf* inertiaSpace, clib::hkVector4f* inertiaDiagonal);  // 1410f4350: getLocalInertia

extern "C" clib::hkVector4f* sub_1410f4610(const hkgpConvexHull* self, clib::hkVector4f* plane) {
    using namespace hksimd;
    havok::RequireMassProperties(self);

    clib::hkTransformf inertiaSpace;
    clib::hkVector4f inertia;
    hkgpConvexHull_getLocalInertia(self, &inertiaSpace, &inertia);
    const __m128 inverseInertia = FastReciprocal(WithW(Vec(inertia), _mm_set1_ps(1.0f)));
    const __m128 axis = ((const __m128*)&inertiaSpace.rotation)[havok::LongestAxis(inverseInertia)];
    Vec(*plane) = axis;
    plane->w = -Dot3(axis, Vec(inertiaSpace.translation));
    return plane;
}
