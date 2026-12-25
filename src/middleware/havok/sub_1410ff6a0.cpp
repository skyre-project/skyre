// name: hkgpConvexHullImpl::getOrientedBoundingBox  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.368, 2 matched callees agree; declared void hkgpConvexHullImpl::getOrientedBoundingBox(hkVector4 &,hkTransform &)const)
// A small box around the hull: for each of its planes the height above the plane * the area of the smallest rectangle around the
// hull seen from there, and the plane with the least volume wins. A flat hull uses the plane it was projected on.
#include "havok_convex_hull.h"

namespace {
struct HullPlanes {  // more fields of the data that HullData describes
    unsigned char unk000[0x60];                // 000
    clib::hkArrayOf<clib::hkVector4f> planes;  // 060
    unsigned char unk070[0xF0 - 0x70];         // 070
    clib::hkVector4f projectionPlane;          // 0F0
    unsigned char unk100[0x1B8 - 0x100];       // 100
    int dimensions;                            // 1B8
};
static_assert(offsetof(HullPlanes, projectionPlane) == 0xF0 && offsetof(HullPlanes, dimensions) == 0x1B8, "HullPlanes layout");
constexpr float kRealMax = 3.40282002e+38f;  // HK_REAL_MAX
}  // namespace

extern "C" float hkgpConvexHullImpl_getSpan(const HullPlanes* self, const clib::hkVector4f* direction, float* min, float* max);  // 1410fff20: how far the hull reaches along a direction
// The smallest rectangle around the hull in a plane: half its size, the transform to its middle and, returned, its area.
extern "C" float hkgpConvexHullImpl_getOrientedRectangle(const HullPlanes* self, const clib::hkVector4f* plane, clib::hkVector4f* halfExtents, clib::hkTransformf* transform);  // 1410ff8d0

extern "C" void sub_1410ff6a0(const HullPlanes* self, clib::hkVector4f* halfExtents, clib::hkTransformf* transform) {
    using namespace hksimd;
    if (self->dimensions < 3) {
        hkgpConvexHullImpl_getOrientedRectangle(self, &self->projectionPlane, halfExtents, transform);
        return;
    }
    havok::RequireIndices((const havok::HullData*)self);

    float smallestHeight = kRealMax;
    float smallestVolume = kRealMax;
    for (int i = 0; i < self->planes.size; ++i) {
        float min, max;
        const float height = hkgpConvexHullImpl_getSpan(self, &self->planes.items[i], &min, &max);
        if (height >= smallestHeight) continue;
        clib::hkVector4f extentsHere;
        clib::hkTransformf transformHere;
        const float area = hkgpConvexHullImpl_getOrientedRectangle(self, &self->planes.items[i], &extentsHere, &transformHere);
        const float volume = area * (max - min);
        if (volume >= smallestVolume) continue;
        smallestVolume = volume;
        smallestHeight = height;
        *halfExtents = extentsHere;
        halfExtents->z = height;
        *transform = transformHere;
    }

    // From the plane to the middle of the box.
    halfExtents->z *= 0.5f;
    const __m128 depth = _mm_sub_ps(_mm_setzero_ps(), Splat<2>(Vec(*halfExtents)));
    __m128* columns = (__m128*)transform;
    columns[3] = _mm_add_ps(_mm_mul_ps(Splat<0>(depth), columns[2]), columns[3]);
}
