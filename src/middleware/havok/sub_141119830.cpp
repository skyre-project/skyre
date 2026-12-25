// name: SortTriangleEdges  // src: GUESS (confidence: medium) (called for every triangle by hkGeomConvexHullBuilder::computePlanes sub_141119ac0)
// sub_141119830: puts the three edges of a triangle in the order of their vertices.
#include "havok_geom_hull.h"

namespace {
struct Struct_141119830_triangle {  // a triangle of the hull and its plane; src: SHAPE
    unsigned char plane[0x10];          // 00
    const havok::GeomEdge* edges[3];    // 10
};
static_assert(offsetof(Struct_141119830_triangle, edges) == 0x10, "Struct_141119830_triangle edges");

__forceinline void SwapIfAfter(const havok::GeomEdge*& first, const havok::GeomEdge*& second) {
    const havok::GeomEdge* const a = first;
    const havok::GeomEdge* const b = second;
    if (a->vertex > b->vertex) {
        first = b;
        second = a;
    }
}
}  // namespace

extern "C" void sub_141119830(Struct_141119830_triangle* triangle /* src: GUESS (high) */) {
    SwapIfAfter(triangle->edges[0], triangle->edges[1]);
    SwapIfAfter(triangle->edges[1], triangle->edges[2]);
    SwapIfAfter(triangle->edges[0], triangle->edges[1]);
}
