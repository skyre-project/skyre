// havok_local_hull.h -- a convex hull (hkgpConvexHull) that a function builds for itself.
// Names src: HAVOK_SDK (hkgpConvexHull), FO4_PDB (BuildConfig)
#pragma once
#include "havok_convex_hull.h"

namespace havok {

struct HullBuildConfig {            // hkgpConvexHull::BuildConfig
    bool allowLowerDimensions;      // 00
    unsigned char unk01[0x10 - 1];  // 01
};
static_assert(sizeof(HullBuildConfig) == 0x10, "HullBuildConfig layout");

}  // namespace havok

extern "C" hkgpConvexHull* hkgpConvexHull_ctor(hkgpConvexHull* self);  // 1410f0e90: its constructor
extern "C" void hkgpConvexHull_dtor_f0f00(hkgpConvexHull* self);  // 1410f0f00: its destructor
extern "C" havok::HullBuildConfig* hkgpConvexHull_BuildConfig_ctor(havok::HullBuildConfig* self);  // 1410f0e20: its constructor
extern "C" int hkgpConvexHull_buildFromPlanes(hkgpConvexHull* self, const clib::hkVector4f* points, int numPoints, const havok::HullBuildConfig* config);  // 1410f1410: build
extern "C" void hkgpConvexHull_fetchPositions(const hkgpConvexHull* self, int inputs, clib::hkArrayOf<clib::hkVector4f>* positions);  // 1410f5070: fetchPositions

namespace havok {

constexpr int kNoHull = -1;         // build: the points do not give one
constexpr int kSourceVertices = 1;  // fetchPositions: in the space of the points that were given

struct LocalHull {
    alignas(16) char storage[sizeof(hkgpConvexHull)];

    __forceinline LocalHull() { hkgpConvexHull_ctor(Get()); }
    __forceinline ~LocalHull() { hkgpConvexHull_dtor_f0f00(Get()); }
    __forceinline hkgpConvexHull* Get() { return (hkgpConvexHull*)storage; }
};

}  // namespace havok
