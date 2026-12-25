// name: hkgpConvexHullImpl::calcTotalEdgeLength  // src: GUESS (confidence: medium) (adds up the edges; one between two triangles of the same plane does not count)
// The length of all edges of a hull, which may be flat, a line or a point.
#include "havok_array_copy.h"
#include "havok_simd.h"

namespace {
struct Vertex {  // hkgpConvexHullImpl's  src: SHAPE
    Vertex* next;                       // 00
    Vertex* previous;                   // 08
    clib::hkVector4f position;          // 10
    int coordinates[3];                 // 20  in the hull's own units
};
struct Triangle {  // src: SHAPE
    Triangle* next;                     // 00
    Triangle* previous;                 // 08
    Vertex* vertices[3];                // 10
    uintptr_t links[3];                 // 28  the triangle at each edge, with the number of its edge in the lowest two bits
    unsigned char _pad_40[0x18];
    int plane;  // 58  -1: none yet
};
static_assert(offsetof(Triangle, plane) == 0x58, "hull triangle prefix layout");
struct Hull {  // src: SHAPE
    unsigned char _pad_0[0x28];
    Vertex* firstVertex;                // 28
    int vertexCount;                    // 30
    unsigned char _pad_34[0xC];
    Triangle* firstTriangle;  // 40
    unsigned char _pad_48[0x170];
    int dimension;  // 1B8
};
static_assert(offsetof(Hull, dimension) == 0x1B8, "hull prefix layout");

__forceinline float Distance(__m128 a, __m128 b) {
    const __m128 way = _mm_sub_ps(a, b);
    return hksimd::Sqrt(hksimd::Dot3(way, way));
}
__forceinline Triangle* Neighbour(uintptr_t link) { return (Triangle*)(link & ~(uintptr_t)3); }

// Each edge belongs to two triangles; the one that runs from the lesser to the greater corner stands for both.
__forceinline bool IsMaster(const Triangle* triangle, int edge, int nextCorner) {
    const int* start = triangle->vertices[edge]->coordinates;
    const int* end = triangle->vertices[nextCorner]->coordinates;
    for (int i = 0; i < 3; ++i) {
        if (start[i] < end[i])
            return true;
        if (start[i] > end[i])
            return !Neighbour(triangle->links[edge]);
    }
    return true;
}
}

extern "C" float sub_1410ff410(const Hull* self) {
    float length = 0.0f;
    if (self->dimension == 1) {
        const Vertex* vertex = self->firstVertex;
        return Distance(hksimd::Vec(vertex->position), hksimd::Vec(vertex->next->position));
    }
    if (self->dimension == 2) {
        clib::hkArrayOf<__m128> corners;
        havok::InitArray(corners);
        const int count = self->vertexCount;
        if (count > 0)
            hkArrayUtil_reserve(havok::ContainerHeap(), &corners, count, sizeof(__m128));
        corners.size += count;
        __m128* corner = corners.items;
        for (const Vertex* vertex = self->firstVertex; vertex; vertex = vertex->next) *corner++ = hksimd::Vec(vertex->position);
        int previous = corners.size - 1;
        for (int i = 0; i < corners.size; previous = i++) length += Distance(corners.items[previous], corners.items[i]);
        havok::FreeArray<sizeof(__m128)>(corners);
    } else if (self->dimension == 3) {
        for (const Triangle* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
            for (int edge = 0; edge < 3; ++edge) {
                const int nextCorner = (9 >> (2 * edge)) & 3;  // 1, 2, 0
                if (!IsMaster(triangle, edge, nextCorner))
                    continue;
                if (triangle->plane != -1 && triangle->plane == Neighbour(triangle->links[edge])->plane)
                    continue;
                length += Distance(hksimd::Vec(triangle->vertices[edge]->position), hksimd::Vec(triangle->vertices[nextCorner]->position));
            }
        }
    }
    return length;
}
