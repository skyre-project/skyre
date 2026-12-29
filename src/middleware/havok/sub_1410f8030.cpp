// name: hkgpConvexHullImpl::generateIndexedFaces<int>  // src: FO4_PDB (hkgpConvexHullImpl::generateIn..., matching code, ; sub_1410f7740 is the same for smaller numbers)
// Lists the vertices of each face of a hull in order around it. Returns how many faces there are.
#include "crt_static_once.h"
#include "havok_array_size.h"
#include "havok_convex_hull.h"
#include "havok_hull_edges.h"
#include "havok_inplace_array.h"
#include "global_names.h"

using namespace havok;
using IntArray = clib::hkArrayOf<int>;

extern "C" HullEdge DAT_14333ad00;  // an edge of no triangle
extern "C" int DAT_14333ad10;  // its guard
extern "C" void hkAlgorithm_quickSortRecursive_f8a80(HullFace** triangles, int first, int last, bool isLess);  // 1410f8a80: sorts by the plane

namespace {
constexpr int kSourceIndexMask = 0xC0FFFFFF;  // the rest of the number says something else  src: GUESS (low)

__forceinline int SourceIndexOf(const HullCorner* vertex) { return _mm_cvtsi128_si32(_mm_castps_si128(hksimd::Splat<3>(vertex->source))) & kSourceIndexMask; }
__forceinline void Reserve(IntArray& array, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, sizeof(int));
}
__forceinline void Push(IntArray& array, int value) {
    ReserveOneMore<sizeof(int)>(array);
    array.items[array.size] = value;
    ++array.size;
}
__forceinline int PlaneBehind(const HullEdge& edge) { return FaceOfLink(edge.triangle->links[edge.index])->planeIndex; }

// The faces of a solid hull: goes along the border of all triangles with the same plane.
__forceinline int AddFaces(const HullImpl* self, IntArray* verticesPerFace, IntArray* indices, bool usesSourceIndices, bool sortFlag) {
    clib::hkArrayOf<HullFace*> triangles;
    InitArray(triangles);
    if (self->triangleCount > 0)
        hkArrayUtil_reserve(ContainerHeap(), &triangles, self->triangleCount, sizeof(HullFace*));
    for (HullFace* triangle = self->firstTriangle; triangle; triangle = triangle->next) triangles.items[triangles.size++] = triangle;
    if (triangles.size > 1)
        hkAlgorithm_quickSortRecursive_f8a80(triangles.items, 0, triangles.size - 1, sortFlag);

    int face = 0;
    const int count = triangles.size;
    for (int i = 0; i < count; ++i) {
        HullFace* const triangle = triangles.items[i];
        if (triangle->planeIndex != face)
            continue;
        InitStaticOnce(&hkgpConvexHullImpl_Edge_null_guard, [] {
            hkgpConvexHullImpl_Edge_null_e.triangle = nullptr;
            hkgpConvexHullImpl_Edge_null_e.index = 0;
        });
        HullEdge edge = hkgpConvexHullImpl_Edge_null_e;
        for (int k = 0; k < 3; ++k) {
            if (FaceOfLink(triangle->links[k])->planeIndex != face) {
                edge.triangle = triangle;
                edge.index = k;
                break;
            }
        }
        if (!edge.triangle)
            continue;
        const HullCorner* const first = edge.triangle->vertices[edge.index];
        int vertexCount = 0;
        do {
            const HullCorner* const vertex = edge.triangle->vertices[edge.index];
            ++vertexCount;
            Push(*indices, usesSourceIndices ? SourceIndexOf(vertex) : vertex->index);
            edge.index = NextOfThree(edge.index);
            while (PlaneBehind(edge) == face) {
                const uintptr_t link = edge.triangle->links[edge.index];
                edge.triangle = FaceOfLink(link);
                edge.index = NextOfThree(link & 3);
            }
        } while (edge.triangle->vertices[edge.index] != first);
        Push(*verticesPerFace, vertexCount);
        ++face;
    }
    FreeArray<sizeof(HullFace*)>(triangles);
    return face;
}

// Turns each face so that it begins at its widest corner.
__forceinline void BeginAtWidestCorners(const HullImpl* self, const IntArray& verticesPerFace, int* indices) {
    clib::hkArrayOf<const HullCorner*> vertices;
    InitArray(vertices);
    if (self->vertexCount > 0)
        hkArrayUtil_reserve(ContainerHeap(), &vertices, self->vertexCount, sizeof(HullCorner*));
    for (const HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) {
        ReserveOneMore<sizeof(HullCorner*)>(vertices);
        vertices.items[vertices.size++] = vertex;
    }
    for (int face = 0; face < verticesPerFace.size; ++face) {
        const int count = verticesPerFace.items[face];
        if (count >= 3) {
            int widest = -1;
            long long largest = -1;
            for (int i = 0; i < count; ++i) {
                const int* const corner = vertices.items[indices[i]]->position;
                const int* const next = vertices.items[indices[(i + 1) % count]]->position;
                const int* const afterNext = vertices.items[indices[(i + 2) % count]]->position;
                int a[3], b[3];
                for (int k = 0; k < 3; ++k) {
                    a[k] = next[k] - corner[k];
                    b[k] = afterNext[k] - corner[k];
                }
                const long long x = b[2] * a[1] - b[1] * a[2];
                const long long y = b[0] * a[2] - b[2] * a[0];
                const long long z = b[1] * a[0] - b[0] * a[1];
                const long long area = x * x + y * y + z * z;
                if (area > largest) {
                    largest = area;
                    widest = i;
                }
            }
            if (widest > 0) {
                InplaceArray<int, 0x20> front;
                front.SetSize(widest);
                for (int i = 0; i < widest; ++i) front.items[i] = indices[i];
                int* to = indices;
                for (int i = widest; i < count; ++i) *to++ = indices[i];
                for (int i = 0; i < widest; ++i) *to++ = front.items[i];
            }
        }
        indices += count;
    }
    FreeArray<sizeof(HullCorner*)>(vertices);
}
}

extern "C" int sub_1410f8030(const HullImpl* self, IntArray* verticesPerFace, IntArray* indices, bool usesSourceIndices, bool beginsAtWidestCorner) {
    RequireIndices((const HullData*)self);
    verticesPerFace->size = 0;
    Reserve(*verticesPerFace, self->planes.size);
    indices->size = 0;
    Reserve(*indices, 3 * self->vertexCount);

    int faceCount = 0;
    if (self->dimensions == 3) {
        faceCount = AddFaces(self, verticesPerFace, indices, usesSourceIndices, beginsAtWidestCorner);
    } else if (self->dimensions == 2) {
        // A flat hull has its vertices in order.
        faceCount = 1;
        Push(*verticesPerFace, self->vertexCount);
        if (usesSourceIndices) {
            for (const HullCorner* vertex = self->firstVertex; vertex; vertex = vertex->next) Push(*indices, SourceIndexOf(vertex));
        } else {
            for (int i = 0; i < self->vertexCount; ++i) Push(*indices, i);
        }
    }
    if (beginsAtWidestCorner && faceCount)
        BeginAtWidestCorners(self, *verticesPerFace, indices->items);
    return faceCount;
}
