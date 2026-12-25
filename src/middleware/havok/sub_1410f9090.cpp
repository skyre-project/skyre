// name: hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>  // src: FO4_PDB (??$splitByPlane@UPositionAsSource..., matching code)
// Cuts a hull along a plane. Makes a hull for each side that is asked for if the plane goes through it; otherwise says on which side it is.
#include <math.h>
#include "havok_array_copy.h"
#include "havok_error.h"
#include "havok_hull_edges.h"
#include "havok_thread_heap.h"

using namespace havok;
using PointArray = clib::hkArrayOf<__m128>;

namespace {
struct ConvexHull {  // hkgpConvexHull  src: SHAPE
    virtual void Destroy(unsigned flags);
    unsigned char _pad_8[8];
    HullImpl* data;  // 10
    unsigned char _pad_18[0x10];
};
static_assert(offsetof(ConvexHull, data) == 0x10 && sizeof(ConvexHull) == 0x28, "hkgpConvexHull layout");

enum Side { kOnPlane,
            kPositive,
            kNegative,
            kIntersect,
            kInvalid };  // hkgpConvexHull::Side  src: GUESS (medium)
constexpr char kFile[] =
    "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/"
    "hkgpConvexHullInternals.h";
}

extern "C" ConvexHull* hkgpConvexHull_ctor(void* memory);  // 1410f0e90: constructor
extern "C" int hkgpConvexHullImpl_build(HullImpl* self, const __m128* points, int count, bool isFlat, const HullImpl* source);  // 1410fa090: build; returns the dimensions
// Sets the distance of each vertex; the count of positive and negative ones and the range of the distances. Returns the side.
extern "C" int ClassifyVertexListAgainstPlane(HullImpl* self, const __m128* plane, float tolerance, int* counts, float* range);  // 1410f7640

namespace {
__forceinline void Push(PointArray& points, __m128 point) {
    ReserveOneMore<sizeof(__m128)>(points);
    points.items[points.size] = point;
    ++points.size;
}
__forceinline void Reserve(PointArray& points, int size) {
    const int capacity = points.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(ContainerHeap(), &points, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(__m128));
}
// Where the way from one vertex to another goes through the plane.
__forceinline __m128 Intersection(const HullCorner* a, const HullCorner* b) {
    const __m128 part = _mm_set1_ps(a->distance / (a->distance - b->distance));
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), part), a->source), _mm_mul_ps(b->source, part));
}
__forceinline ConvexHull* NewHull(const HullImpl* source) {
    ConvexHull* const hull = hkgpConvexHull_ctor(AllocateObject<sizeof(ConvexHull)>());
    _mm_storeu_ps(hull->data->config, _mm_loadu_ps(source->config));
    return hull;
}
__forceinline bool Build(ConvexHull* hull, const PointArray& points, bool isFlat, const HullImpl* source) {
    return hkgpConvexHullImpl_build(hull->data, points.items, points.size, isFlat, source) == source->dimensions;
}
__forceinline void Delete(ConvexHull*& hull) {
    if (hull)
        hull->Destroy(1);
    hull = nullptr;
}

__forceinline int SplitSolid(HullImpl* self, const __m128* plane, ConvexHull** positive, ConvexHull** negative, float tolerance) {
    int counts[2] = {};
    float range[2];
    if (ClassifyVertexListAgainstPlane(self, plane, tolerance, counts, range) != kIntersect)
        return counts[1] > counts[0] ? kNegative : counts[0] != 0 ? kPositive
                                                                  : kOnPlane;

    PointArray above, below;
    InitArray(above);
    InitArray(below);
    int side;
    float smallest = fabsf(range[0]);
    if (smallest >= fabsf(range[1]))
        smallest = fabsf(range[1]);
    if (range[1] - range[0] > tolerance && smallest > tolerance) {
        Reserve(above, self->vertexCount / 4 + counts[0]);
        Reserve(below, self->vertexCount / 4 + counts[1]);
        for (const HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) {
            if (vertex->distance == 0.0f) {
                Push(above, vertex->source);
                Push(below, vertex->source);
            } else if (vertex->distance > 0.0f) {
                Push(above, vertex->source);
            } else {
                Push(below, vertex->source);
            }
        }
        for (const HullFace* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
            for (int i = 0; i < 3; ++i) {
                const HullCorner* const a = triangle->vertices[i];
                if (!(a->distance > 0.0f))
                    continue;
                const HullCorner* const b = triangle->vertices[NextOfThree(i)];
                if (b->distance * a->distance >= 0.0f)
                    continue;
                const __m128 point = Intersection(a, b);
                Push(above, point);
                Push(below, point);
            }
        }
        if (positive)
            *positive = NewHull(self);
        if (negative)
            *negative = NewHull(self);
        const bool hasPositive = positive && Build(*positive, above, false, self);
        const bool hasNegative = negative && Build(*negative, below, false, self);
        if (!hasPositive && positive)
            Delete(*positive);
        if (!hasNegative && negative)
            Delete(*negative);
        side = kIntersect;
    } else {
        side = range[0] * 0.5f + range[1] * 0.5f < 0.0f ? kNegative : kPositive;
    }
    FreeArray<sizeof(__m128)>(below);
    FreeArray<sizeof(__m128)>(above);
    return side;
}

__forceinline int SplitFlat(HullImpl* self, const __m128* plane, ConvexHull** positive, ConvexHull** negative, float tolerance) {
    using namespace hksimd;
    int positiveCount = 0, negativeCount = 0;
    for (HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) {
        const __m128 products = _mm_mul_ps(vertex->source, *plane);
        const float distance = (Z(products) + W(*plane)) + (Y(products) + X(products));
        vertex->distance = distance;
        if (!(fabsf(distance) > tolerance))
            vertex->distance = 0.0f;
        else if (distance >= 0.0f)
            ++positiveCount;
        else
            ++negativeCount;
    }
    if (!negativeCount)
        return positiveCount ? kPositive : kOnPlane;
    if (!positiveCount)
        return kNegative;

    // The vertices are in order around the hull: every other sign is an edge that goes through the plane.
    PointArray sides[2];
    for (PointArray& points : sides) InitArray(points);
    const HullCorner* previous = self->firstVertex;
    while (previous && previous->next) previous = previous->next;
    for (const HullCorner* vertex = self->firstVertex; vertex; previous = vertex, vertex = vertex->next) {
        const __m128 source = vertex->source;
        if (previous->distance * vertex->distance < 0.0f) {
            const __m128 point = Intersection(previous, vertex);
            Push(sides[0], point);
            Push(sides[1], point);
        }
        if (vertex->distance <= 0.0f)
            Push(sides[0], source);
        if (vertex->distance >= 0.0f)
            Push(sides[1], source);
    }
    const auto makeSide = [=](ConvexHull** hull, const PointArray& points) {
        if (!hull)
            return;
        *hull = NewHull(self);
        (*hull)->data->projectionPlane = self->projectionPlane;
        if (!Build(*hull, points, true, self))
            Delete(*hull);
    };
    makeSide(negative, sides[0]);
    makeSide(positive, sides[1]);
    FreeArray<sizeof(__m128)>(sides[1]);
    FreeArray<sizeof(__m128)>(sides[0]);
    return kIntersect;
}
}

extern "C" int sub_1410f9090(HullImpl* self, const __m128* plane, ConvexHull** positive, ConvexHull** negative, float tolerance) {
    if (positive)
        *positive = nullptr;
    if (negative)
        *negative = nullptr;
    switch (self->dimensions) {
    case 3:
        return SplitSolid(self, plane, positive, negative, tolerance);
    case 2:
        return SplitFlat(self, plane, positive, negative, tolerance);
    }
    ReportError("Current dimension not implemented for that operation", 0x3A86E3EF, kFile, 0x8BA);
    return kInvalid;
}
