// name: hkgpConvexHullImpl::simplify  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.478, 5 matched callees agree; declared void hkgpConvexHullImpl::simplify(hkgpConvexHull::SimplifyConfig const &))
// Makes a hull simpler: fewer vertices, no triangles smaller than a given area, no vertices that no face uses. Whatever has
// changed is built anew from the vertices that are left; indices and mass properties come back if the hull had them.
#include <math.h>
#include "havok_convex_hull.h"
#include "havok_object.h"
#include "havok_simd.h"

namespace {
struct Vertex {  // hkgpConvexHullImpl::Vertex
    Vertex* next;                       // 00
    void* unk08;                        // 08
    __m128 position;                    // 10
    unsigned char unk20[0x14];          // 20
    int index;                          // 34  -1: to be removed
};
struct Triangle {  // hkgpConvexHullImpl::Triangle
    Triangle* next;                     // 00
    void* unk08;                        // 08
    Vertex* vertices[3];                // 10
};
struct Hull {  // hkgpConvexHullImpl
    unsigned char unk000[0x28];         // 000
    Vertex* vertices;                   // 028
    int numVertices;                    // 030
    unsigned char unk034[0xC];          // 034
    Triangle* triangles;                // 040
    unsigned char unk048[0x170];        // 048
    int dimension;                      // 1B8
    int unk1BC;                         // 1BC
    unsigned int uid;                   // 1C0
    bool hasMassProperties;             // 1C4
    unsigned char unk1C5;               // 1C5
    bool hasIndices;                    // 1C6
};
static_assert(offsetof(Vertex, index) == 0x34 && offsetof(Triangle, vertices) == 0x10, "hkgpConvexHullImpl::Vertex layout");
static_assert(offsetof(Hull, vertices) == 0x28 && offsetof(Hull, triangles) == 0x40 && offsetof(Hull, dimension) == 0x1B8 && offsetof(Hull, hasIndices) == 0x1C6,
              "hkgpConvexHullImpl layout");

struct SimplifyConfig {  // hkgpConvexHull::SimplifyConfig
    int maxVertices;                    // 00  less than 4: any number
    bool ensureContainment;             // 04
    unsigned char pad05[3];             // 05
    float minArea;                      // 08
    float minEdgeLength;                // 0C  not looked at
    bool removeUnreferencedVertices;    // 10
    bool forceRebuild;                  // 11
};
static_assert(offsetof(SimplifyConfig, forceRebuild) == 0x11, "SimplifyConfig layout");

using Points = clib::hkArrayOf<__m128>;
using Indices = clib::hkArrayOf<int>;
}  // namespace

extern "C" void hkgpConvexHullImpl_decimateVertices(Hull* self, int maxVertices, bool ensureContainment);  // 1410fc260: decimateVertices
extern "C" int hkgpConvexHullImpl_build(Hull* self, const __m128* points, int numPoints, bool unk3, const Hull* unk4);  // 1410fa090: build; returns the dimension
extern "C" void hkgpConvexHullImpl_buildIndices(Hull* self);  // 1410f5ad0: buildIndices
extern "C" void hkgpConvexHullImpl_buildMassProperties(Hull* self);  // 1410f67e0: buildMassProperties
extern "C" void hkgpConvexHullImpl_generateIndexedFaces_int(Hull* self, Indices* verticesPerFace, Indices* indices, int unk3, bool unk4);  // 1410f8030: generateIndexedFaces

namespace {
constexpr int kSolid = 3;  // the dimension of a hull that is not flat
constexpr int kRemoved = -1;

template <class T>
__forceinline void InitArray(clib::hkArrayOf<T>& array) {
    array.items = nullptr;
    array.size = 0;
    array.capacityAndFlags = havok::kArrayDontFree;
}
template <class T>
__forceinline void Reserve(clib::hkArrayOf<T>& array, int count) {
    if (count > 0) hkArrayUtil_reserve(havok::ContainerHeap(), &array, count, sizeof(T));
}

__forceinline int Build(Hull* hull, const Points& points) { return hkgpConvexHullImpl_build(hull, points.items, points.size, false, nullptr); }
__forceinline void BuildWithIndices(Hull* hull, const Points& points) {
    if (Build(hull, points) == kSolid) hkgpConvexHullImpl_buildIndices(hull);
}

__forceinline void GetPositions(const Hull* hull, Points& points) {
    InitArray(points);
    const int numVertices = hull->numVertices;
    Reserve(points, numVertices);
    points.size += numVertices;
    __m128* out = points.items;
    for (const Vertex* vertex = hull->vertices; vertex; vertex = vertex->next) *out++ = vertex->position;
}

__forceinline float LengthSquared(__m128 v) { return hksimd::Dot3(v, v); }
__forceinline float TwiceArea(const Triangle& triangle) {
    const __m128 corner = triangle.vertices[0]->position;
    return hksimd::Sqrt(LengthSquared(hksimd::Cross(_mm_sub_ps(triangle.vertices[1]->position, corner), _mm_sub_ps(triangle.vertices[2]->position, corner))));
}

// The smallest of the triangles that are smaller than the given area; null if there is none.
__forceinline Triangle* FindSmallest(Triangle* triangles, float minTwiceArea) {
    Triangle* smallest = nullptr;
    for (Triangle* triangle = triangles; triangle; triangle = triangle->next) {
        const float area = TwiceArea(*triangle);
        if (!(area >= minTwiceArea)) {
            minTwiceArea = area;
            smallest = triangle;
        }
    }
    return smallest;
}

// The corner that is not part of the longest edge.
__forceinline Vertex* CornerAtLongestEdge(const Triangle& triangle) {
    Vertex* const* vertices = triangle.vertices;
    int longest = 0;
    float length = LengthSquared(_mm_sub_ps(vertices[0]->position, vertices[1]->position));
    for (int i = 1; i < 3; ++i) {
        const float other = LengthSquared(_mm_sub_ps(vertices[i]->position, vertices[(i + 1) % 3]->position));
        if (other > length) {
            length = other;
            longest = i;
        }
    }
    return vertices[(longest + 2) % 3];
}

__forceinline void RebuildWithoutRemoved(Hull* hull) {
    Points points;
    InitArray(points);
    Reserve(points, hull->numVertices);
    for (const Vertex* vertex = hull->vertices; vertex; vertex = vertex->next)
        if (vertex->index != kRemoved) havok::PushBack(points, vertex->position);
    BuildWithIndices(hull, points);
    havok::FreeArray<(int)sizeof(__m128)>(points);
}

__forceinline bool Contains(const Indices& indices, int value) {
    for (int i = 0; i < indices.size; ++i)
        if (indices.items[i] == value) return true;
    return false;
}

__forceinline void RebuildFrom(Hull* hull, const Indices& used) {
    Points all;
    GetPositions(hull, all);
    Points points;
    InitArray(points);
    Reserve(points, used.size);
    points.size = used.size;
    for (int i = 0; i < used.size; ++i) points.items[i] = all.items[used.items[i]];
    BuildWithIndices(hull, points);
    havok::FreeArray<(int)sizeof(__m128)>(points);
    havok::FreeArray<(int)sizeof(__m128)>(all);
}

// Repeats until every vertex belongs to a face. Returns whether anything was removed.
__forceinline bool RemoveUnreferencedVertices(Hull* hull) {
    Indices verticesPerFace, indices, used;
    InitArray(verticesPerFace);
    InitArray(indices);
    InitArray(used);
    bool changed = false;
    do {
        verticesPerFace.size = 0;
        indices.size = 0;
        used.size = 0;
        hkgpConvexHullImpl_generateIndexedFaces_int(hull, &verticesPerFace, &indices, 0, false);
        for (int i = 0; i < indices.size; ++i)
            if (!Contains(used, indices.items[i])) havok::PushBack(used, indices.items[i]);
        if (used.size >= hull->numVertices) break;
        changed = true;
        RebuildFrom(hull, used);
    } while (hull->dimension == kSolid);
    havok::FreeArray<(int)sizeof(int)>(used);
    havok::FreeArray<(int)sizeof(int)>(indices);
    havok::FreeArray<(int)sizeof(int)>(verticesPerFace);
    return changed;
}
}  // namespace

extern "C" void sub_141100d40(Hull* self, const SimplifyConfig* config) {
    const bool hadIndices = self->hasIndices;
    const bool hadMassProperties = self->hasMassProperties;
    bool changed = config->forceRebuild;
    if (self->dimension < 0 || self->dimension > kSolid) {
        havok::ReportError("Operation not implemented for that dimension", 0x3E0ABBAB, havok::kHullInternalsFile, 0x5A7);
        return;
    }
    if (self->dimension != kSolid) return;

    if (config->maxVertices >= 4) {
        const int numVertices = self->numVertices;
        hkgpConvexHullImpl_decimateVertices(self, config->maxVertices, config->ensureContainment);
        changed = self->numVertices != numVertices;  // forceRebuild is forgotten
    }
    if (config->minArea > 0.0f) {
        const float minTwiceArea = config->minArea * 2.0f;
        do {
            Triangle* smallest = FindSmallest(self->triangles, minTwiceArea);
            if (!smallest) break;
            CornerAtLongestEdge(*smallest)->index = kRemoved;
            RebuildWithoutRemoved(self);
            changed = true;
        } while (self->dimension == kSolid);
    }
    if (config->removeUnreferencedVertices && self->dimension == kSolid) {
        havok::RequireIndices((const havok::HullData*)self);
        if (RemoveUnreferencedVertices(self)) changed = true;
    }

    if (!changed || self->dimension != kSolid) return;
    Points points;
    GetPositions(self, points);
    Build(self, points);
    if (hadIndices) hkgpConvexHullImpl_buildIndices(self);
    if (hadMassProperties) hkgpConvexHullImpl_buildMassProperties(self);
    havok::FreeArray<(int)sizeof(__m128)>(points);
}
