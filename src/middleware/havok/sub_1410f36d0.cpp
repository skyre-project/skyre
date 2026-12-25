// name: hkgpConvexHull::getIndex  // src: HAVOK_SDK (declared for a vertex and for a triangle; by its place among the functions this is the one for a vertex; high confidence)
// The index of a vertex.
#include "havok_convex_hull.h"

extern "C" int sub_1410f36d0(const hkgpConvexHull* self, const havok::HullVertex* vertex) {
    havok::RequireIndices(self);
    return vertex->index;
}
