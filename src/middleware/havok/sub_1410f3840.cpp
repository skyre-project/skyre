// name: hkgpConvexHull::getIndex  // src: HAVOK_SDK (declared for a vertex and for a triangle; by its place among the functions this is the one for a triangle; high confidence)
// The index of a triangle.
#include "havok_convex_hull.h"

extern "C" int sub_1410f3840(const hkgpConvexHull* self, const havok::HullTriangle* triangle) {
    havok::RequireIndices(self);
    return triangle->index;
}
