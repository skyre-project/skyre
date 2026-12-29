// name: hkgpConvexHullImpl::ensureContainment  // src: LE_MAP (matching code, hkgpConvexHullImpl::ensureContain...)
// Makes a hull large enough for a set of points: stretches it step by step along the plane that a point is furthest outside of, and builds it
// anew. False if that gives no solid hull; then it is as it was.
#include "havok_array_size.h"
#include "havok_error.h"
#include "havok_hull_edges.h"
#include "global_names.h"

using namespace havok;
using PointArray = clib::hkArrayOf<__m128>;

namespace {
constexpr int kMoreSteps = 0x40;
constexpr float kTolerance = 0.0001f;
constexpr float kLeastDepthSquared = 1e-5f;
constexpr char kFile[] =
    "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/"
    "hkgpConvexHullInternals.h";

__forceinline __m128 Transform(const __m128* columns, __m128 v) {
    using namespace hksimd;
    const __m128 xy = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<0>(v), columns[0]), columns[3]), _mm_mul_ps(Splat<1>(v), columns[1]));
    return _mm_add_ps(xy, _mm_mul_ps(Splat<2>(v), columns[2]));
}
}

extern "C" const __m128 DAT_14325bac0[4];  // hkMatrix4's identity
extern "C" float hkgpConvexHullImpl_maxDistance(const HullImpl* self, const PointArray* points, const __m128* transform, __m128* plane);  // 1411003e0: getFurthestOutside
extern "C" int hkgpConvexHullImpl_build(HullImpl* self, const __m128* points, int count, bool isFlat, const HullImpl* source);  // 1410fa090: build; returns the dimensions
extern "C" void hkgpConvexHullImpl_buildIndices(HullImpl* self);  // 1410f5ad0: buildIndices
extern "C" int hkgpConvexHullImpl_buildMassProperties(HullImpl* self);  // 1410f67e0: buildMassProperties

namespace {
// The point of the transformed hull that is the furthest against a direction.
__forceinline __m128 Support(const HullImpl* self, const __m128* transform, __m128 direction) {
    __m128 furthest = _mm_setzero_ps();
    float largest = 0.0f;
    const __m128 opposite = hksimd::Negate(direction);
    const HullCorner* found = nullptr;
    for (const HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) {
        const __m128 point = Transform(transform, vertex->source);
        const float distance = hksimd::Dot3(point, opposite);
        if (!found || distance > largest) {
            furthest = point;
            largest = distance;
            found = vertex;
        }
    }
    return furthest;
}

// Stretches by a factor less 1 away from a plane that stays where it is.
__forceinline void Stretch(__m128* transform, const float (&plane)[4], float factor) {
    using namespace hksimd;
    const float x = plane[0] * factor, y = plane[1] * factor, z = plane[2] * factor;
    const __m128 columns[4] = {
        _mm_setr_ps(plane[0] * plane[0] * factor + 1.0f, plane[0] * y, z * plane[0], 0.0f),
        _mm_setr_ps(plane[0] * y, plane[1] * plane[1] * factor + 1.0f, plane[1] * z, 0.0f),
        _mm_setr_ps(z * plane[0], plane[1] * z, plane[2] * plane[2] * factor + 1.0f, 0.0f),
        _mm_setr_ps(x * plane[3], y * plane[3], z * plane[3], 1.0f),
    };
    for (int i = 0; i < 4; ++i) {
        const __m128 v = transform[i];
        const __m128 xy = _mm_add_ps(_mm_mul_ps(Splat<1>(v), columns[1]), _mm_mul_ps(columns[0], Splat<0>(v)));
        transform[i] = _mm_add_ps(_mm_add_ps(xy, _mm_mul_ps(Splat<2>(v), columns[2])), _mm_mul_ps(Splat<3>(v), columns[3]));
    }
}
}

extern "C" bool* sub_1410fce80(HullImpl* self, bool* result, const PointArray* points) {
    using namespace hksimd;
    const bool hadIndices = self->hasIndices;
    const bool hadMassProperties = self->hasMassProperties;
    __m128 transform[4] = {hkMatrix4Identity[0], hkMatrix4Identity[1], hkMatrix4Identity[2], hkMatrix4Identity[3]};
    bool isContained = true;
    bool isChanged = false;
    const int maxSteps = points->size + kMoreSteps;
    for (int step = 0; step < maxSteps; ++step) {
        __m128 plane;
        const float outside = hkgpConvexHullImpl_maxDistance(self, points, transform, &plane);
        if (!(outside > kTolerance))
            break;
        const float back = Dot3(Support(self, transform, plane), plane);
        const float depth = -(W(plane) + back);
        if (!(depth * depth > kLeastDepthSquared))
            break;
        const float backPlane[4] = {X(plane), Y(plane), Z(plane), -back};
        Stretch(transform, backPlane, (depth + outside) / depth - 1.0f);
        isChanged = true;
    }

    if (isChanged) {
        PointArray moved;
        InitArray(moved);
        if (self->vertexCount > 0)
            hkArrayUtil_reserve(ContainerHeap(), &moved, self->vertexCount, sizeof(__m128));
        moved.size += self->vertexCount;
        __m128* to = moved.items;
        for (const HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) *to++ = vertex->source;

        PointArray original;
        InitArray(original);
        original.size = moved.size;
        if (moved.size > 0) {
            int bytes = moved.size * (int)sizeof(__m128);
            original.items = (__m128*)ContainerHeap()->bufAlloc(&bytes);
            original.capacityAndFlags = bytes / (int)sizeof(__m128);
        }
        for (int i = 0; i < moved.size; ++i) original.items[i] = moved.items[i];
        for (int i = 0; i < moved.size; ++i) moved.items[i] = Transform(transform, moved.items[i]);

        if (hkgpConvexHullImpl_build(self, moved.items, moved.size, false, nullptr) != 3) {
            ReportWarning("Failed to contain input points, original convex hull restored", 0x278974BE, kFile, 0x61D);
            hkgpConvexHullImpl_build(self, original.items, original.size, false, nullptr);
            isContained = false;
        }
        if (hadIndices)
            hkgpConvexHullImpl_buildIndices(self);
        if (hadMassProperties)
            hkgpConvexHullImpl_buildMassProperties(self);
        FreeArray<sizeof(__m128)>(original);
        FreeArray<sizeof(__m128)>(moved);
    }
    *result = isContained;
    return result;
}
