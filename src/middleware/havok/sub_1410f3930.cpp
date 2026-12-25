// name: hkgpConvexHull::getPlaneIndex  // src: HAVOK_SDK (by its place among the functions, between getIndex and getPlaneEquation; high confidence)
// The index of the plane a triangle lies in.
#include "havok_convex_hull.h"

extern "C" int sub_1410f3930(const hkgpConvexHull* self, const havok::HullTriangle* triangle) {
    havok::RequireIndices(self);
    return triangle->planeIndex;
}
