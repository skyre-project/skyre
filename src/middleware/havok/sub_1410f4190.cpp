// name: hkgpConvexHull::getVolume  // src: HAVOK_SDK (by its place among the functions, before getSurfaceArea, and its use; high confidence)
// The volume of the hull.
#include "havok_convex_hull.h"

extern "C" float sub_1410f4190(const hkgpConvexHull* self) {
    havok::RequireMassProperties(self);
    return havok::DataOf(self)->volume;
}
