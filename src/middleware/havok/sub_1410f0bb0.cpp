// name: hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties  // src: LE_MAP (?computeConvexHullMassProperties@hkpAccurateInertiaTensorComputer@@SA?AW4hkResult@@ABUhkStridedVertices@@MAAUhkpMassProperties@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Volume, centre and inertia of a convex hull for a mass of 1. `radius` is a layer around the hull that counts as well. A flat hull
// is made thicker until it has a volume. Fails if the points do not give a hull.
#include "havok_convex_hull.h"
#include "havok_mass_properties.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420c288c;  // the radius that convex shapes have by default

namespace {
struct BuildConfig {  // hkgpConvexHull::BuildConfig
    bool allowLowerDimensions;          // 00
    unsigned char unk01[0x10 - 1];      // 01
};
}  // namespace

extern "C" hkgpConvexHull* hkgpConvexHull_ctor(hkgpConvexHull* self);  // 1410f0e90: its constructor
extern "C" void hkgpConvexHull_dtor_f0f00(hkgpConvexHull* self);  // 1410f0f00: its destructor
extern "C" BuildConfig* hkgpConvexHull_BuildConfig_ctor(BuildConfig* self);  // 1410f0e20: its constructor
extern "C" int hkgpConvexHull_build_f1130(hkgpConvexHull* self, const havok::StridedVertices* points, const BuildConfig* config);  // 1410f1130: build
extern "C" bool* hkgpConvexHull_expandByPlanarMargin(hkgpConvexHull* self, bool* result, float margin);  // 1410f1bd0: expandByPlanarMargin
extern "C" int sub_1410f2fa0(hkgpConvexHull* self);  // buildMassProperties
extern "C" int hkgpConvexHull_getDimensions(const hkgpConvexHull* self);  // 1410f3230: getDimensions
extern "C" float hkgpConvexHull_getVolume(const hkgpConvexHull* self);  // 1410f4190: getVolume
extern "C" float hkgpConvexHull_getSurfaceArea(const hkgpConvexHull* self);  // 1410f4270: getSurfaceArea
extern "C" const clib::hkMatrix3f* hkgpConvexHull_getWorldInertia(const hkgpConvexHull* self);  // 1410f4470: getWorldInertia
extern "C" const clib::hkVector4f* hkgpConvexHull_getCenterOfMass(const hkgpConvexHull* self);  // 1410f4540: getCenterOfMass
extern "C" void hkMatrix3_mul_ab1e0(clib::hkMatrix3f* self, const __m128* factor);  // 140aab1e0: hkMatrix3::mul

namespace {
struct LocalHull {
    alignas(16) char storage[sizeof(hkgpConvexHull)];

    __forceinline LocalHull() { hkgpConvexHull_ctor(Get()); }
    __forceinline ~LocalHull() { hkgpConvexHull_dtor_f0f00(Get()); }
    __forceinline hkgpConvexHull* Get() { return (hkgpConvexHull*)storage; }
};
}  // namespace

extern "C" int sub_1410f0bb0(const havok::StridedVertices* vertices, float radius, havok::MassProperties* result) {
    constexpr int kSuccess = 0, kFailure = 1;  // hkResult
    constexpr int kNoHull = -1, kSolid = 3;
    constexpr float kFourPi = 12.566371f;
    constexpr float kMinVolume = 100 * 1.1920929e-7f;

    LocalHull local;
    hkgpConvexHull* hull = local.Get();
    BuildConfig config;
    hkgpConvexHull_BuildConfig_ctor(&config);
    config.allowLowerDimensions = true;
    hkgpConvexHull_build_f1130(hull, vertices, &config);
    if (hkgpConvexHull_getDimensions(hull) == kNoHull) return kFailure;

    float margin = hkConvexShapeDefaultRadius * 0.2f;
    float volumeOfLayer = 0.0f;
    if (hkgpConvexHull_getDimensions(hull) == kSolid) {
        sub_1410f2fa0(hull);
        if (radius > 0.0f) volumeOfLayer = hkgpConvexHull_getSurfaceArea(hull) * radius + radius * kFourPi * radius * radius * (1.0f / 3.0f);
    }
    while (hkgpConvexHull_getDimensions(hull) != kSolid || !(hkgpConvexHull_getVolume(hull) >= kMinVolume)) {
        hkgpConvexHull_build_f1130(hull, vertices, &config);
        bool isExpanded;
        hkgpConvexHull_expandByPlanarMargin(hull, &isExpanded, margin);
        if (hkgpConvexHull_getDimensions(hull) == kSolid) sub_1410f2fa0(hull);
        margin *= 2.0f;
    }

    hksimd::Vec(result->centerOfMass) = hksimd::Vec(*hkgpConvexHull_getCenterOfMass(hull));
    result->inertiaTensor = *hkgpConvexHull_getWorldInertia(hull);
    const float volume = hkgpConvexHull_getVolume(hull) + volumeOfLayer;
    result->mass = 1.0f;
    result->volume = volume;
    if (volume > 0.0f && volumeOfLayer > 0.0f) {
        const __m128 factor = _mm_set1_ps(volumeOfLayer / volume + 1.0f);
        hkMatrix3_mul_ab1e0(&result->inertiaTensor, &factor);
    }
    return kSuccess;
}
