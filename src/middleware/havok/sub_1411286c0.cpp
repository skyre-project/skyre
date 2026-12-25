// name: KeepVerticesOfHull  // src: GUESS (confidence: medium) (what it does)
// The points that are the corners of the convex hull of some points. Fails if there are too few or they give no hull.
#include "havok_local_hull.h"

extern "C" int sub_1411286c0(const clib::hkArrayOf<clib::hkVector4f>* points, clib::hkArrayOf<clib::hkVector4f>* corners) {
    constexpr int kSuccess = 0, kFailure = 1;  // hkResult
    constexpr int kMinPoints = 4;
    if (points->size < kMinPoints) return kFailure;
    havok::LocalHull hull;
    havok::HullBuildConfig config;
    if (hkgpConvexHull_buildFromPlanes(hull.Get(), points->items, points->size, hkgpConvexHull_BuildConfig_ctor(&config)) == havok::kNoHull) return kFailure;
    hkgpConvexHull_fetchPositions(hull.Get(), havok::kSourceVertices, corners);
    return kSuccess;
}
