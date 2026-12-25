// name: hkgpConvexHullImpl::getOrientedRectangle  // src: GUESS (confidence: medium) (getOrientedBoundingBox, sub_1410ff6a0, asks it for each plane)
// The smallest rectangle around the hull as seen along the normal of a plane: half its size, the transform to its middle on the plane and,
// returned, its area. One of its sides lies along an edge of the outline.
#include "havok_convex_hull.h"
#include "havok_hull_edges.h"

using namespace hksimd;

namespace {
struct Hull {  // more fields of the data that HullData describes
    unsigned char unk000[0x40];                // 000
    havok::HullFace* firstTriangle;            // 040
    unsigned char unk048[0x18];                // 048
    clib::hkArrayOf<clib::hkVector4f> planes;  // 060
    unsigned char unk070[0x1B8 - 0x70];        // 070
    int dimensions;                            // 1B8
};
static_assert(offsetof(Hull, planes) == 0x60 && offsetof(Hull, dimensions) == 0x1B8, "Hull layout");
constexpr float kRealMax = 3.40282002e+38f;  // hkReal's maximum
}

extern "C" float hkgpConvexHullImpl_getSpan(const Hull* self, const __m128* direction, float* min, float* max);  // 1410fff20: how far the hull reaches along a direction

namespace {
struct Side {
    __m128 axis;
    float width, middle;
};
struct Rectangle {
    Side sides[2];
    float area;
};

__forceinline void Measure(const Hull* self, Side& side) {
    float min, max;
    side.width = hkgpConvexHullImpl_getSpan(self, &side.axis, &min, &max);
    side.middle = (min + max) * 0.5f;
}
// Makes a vector one long; false if it has no length.
__forceinline bool Normalize(__m128& v) {
    const float squared = Dot3(v, v);
    if (!(squared > 0.0f))
        return false;
    v = _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(squared)));
    return true;
}
__forceinline void TakeSmaller(const Hull* self, Rectangle& best, __m128 first, __m128 second) {
    Rectangle rectangle;
    rectangle.sides[0].axis = first;
    rectangle.sides[1].axis = second;
    Measure(self, rectangle.sides[0]);
    Measure(self, rectangle.sides[1]);
    rectangle.area = rectangle.sides[1].width * rectangle.sides[0].width;
    if (rectangle.area < best.area)
        best = rectangle;
}
}

extern "C" float sub_1410ff8d0(const Hull* self, const __m128* plane, __m128* halfExtents, __m128* transform) {
    havok::RequireIndices((const havok::HullData*)self);
    const float realMax = kRealMax;
    Rectangle best;
    best.area = realMax;
    for (Side& side : best.sides) {
        side.axis = _mm_setzero_ps();
        side.width = realMax;
        side.middle = realMax;
    }

    if (self->dimensions == 3) {
        havok::HullEdge edge;
        edge.triangle = self->firstTriangle;
        edge.index = 0;
        if (edge.triangle && !havok::IsMaster(edge))
            hkgpAbstractMeshDefinitions_Edge_nextMaster(&edge);
        for (; edge.triangle; hkgpAbstractMeshDefinitions_Edge_nextMaster(&edge)) {
            const int planeIndex = edge.triangle->planeIndex;
            const int otherIndex = havok::FaceOfLink(edge.triangle->links[edge.index])->planeIndex;
            if (planeIndex == otherIndex)
                continue;
            const __m128 a = Vec(self->planes.items[planeIndex]), b = Vec(self->planes.items[otherIndex]);
            // The outline is where one side can be seen and the other can't.
            if (Dot3(a, *plane) * Dot3(*plane, b) > 0.0f)
                continue;
            __m128 across = Cross(*plane, Cross(a, b));
            if (!Normalize(across))
                continue;
            __m128 along = Cross(across, *plane);
            if (Normalize(along))
                TakeSmaller(self, best, across, along);
        }
    } else if (self->dimensions == 2) {
        for (int i = 0; i < self->planes.size; ++i) {
            const __m128 across = Vec(self->planes.items[i]);
            __m128 along = Cross(*plane, across);
            if (Normalize(along))
                TakeSmaller(self, best, across, along);
        }
    }

    const Side &first = best.sides[0], &second = best.sides[1];
    const __m128 middle = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(second.middle), second.axis), _mm_mul_ps(_mm_set1_ps(first.middle), first.axis));
    transform[3] = _mm_sub_ps(middle, _mm_mul_ps(Splat<3>(*plane), *plane));
    transform[0] = first.axis;
    transform[1] = second.axis;
    transform[2] = *plane;
    *halfExtents = _mm_setr_ps(first.width * 0.5f, second.width * 0.5f, 0.0f, 0.0f);
    return best.area;
}
