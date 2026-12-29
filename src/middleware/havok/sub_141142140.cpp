// name: hkgpMesh::simplify  // src: FO4_PDB (order: between 141141580 and 141143b40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3141, here 3050)
// Collapses edges as long as that hardly changes the shape: no triangle around the vertex that goes away may turn by more than an angle, and
// the area has to stay about the same. `tolerances` has the least cosine and the most area.
#include <math.h>
#include "havok_gp_mesh.h"
#include "havok_inplace_array.h"

using namespace havok;
using Fan = InplaceArray<GpEdge, 0x10>;

namespace {
struct Tolerances {  // src: SHAPE
    float leastCosine;                  // 00
    float mostArea;                     // 04
};
constexpr int kAllMarks = -1;
}

extern "C" bool hkgpMesh_setPlane_40440(GpMesh* self, const GpTriangle* triangle, clib::hkVector4f* plane, bool checkSize);  // 141140440: the plane of a triangle
extern "C" void hkgpMesh_removeOrphanVertices(GpMesh* self);  // 141145c00: renumberVertices
extern "C" void hkgpMesh_invalidateConvexHull(GpMesh* self);  // 141143b40: invalidateConvexHull
extern "C" void hkgpMesh_setVerticesTag(GpMesh* self, int mark);  // 141146130: sets the mark of all vertices

namespace {
__forceinline GpEdge MakeEdge(GpTriangle* triangle, int index) {
    GpEdge edge;
    edge.triangle = triangle;
    edge.index = index;
    return edge;
}
// All edges that begin at the vertex where one begins: one way round, and from an open border the other way as well.
template <class Function>
__forceinline void ForEachAround(const GpEdge& start, Function function) {
    GpEdge edge = start;
    do {
        function(edge);
        const uintptr_t link = edge.triangle->links[PreviousCorner((int)edge.index)];
        edge = MakeEdge(TriangleOfLink(link), IndexOfLink(link));
    } while (edge.triangle && !(edge.triangle == start.triangle && edge.index == start.index));
    if (edge.triangle)
        return;
    uintptr_t link = start.triangle->links[(int)start.index];
    while (GpTriangle* triangle = TriangleOfLink(link)) {
        edge = MakeEdge(triangle, NextCorner(IndexOfLink(link)));
        function(edge);
        link = triangle->links[(int)edge.index];
    }
}

// Twice the area.
__forceinline float AreaOf(const GpTriangle* triangle) {
    using namespace hksimd;
    const __m128 corner = Vec(triangle->vertices[0]->position);
    const __m128 across = Cross(_mm_sub_ps(Vec(triangle->vertices[1]->position), corner), _mm_sub_ps(Vec(triangle->vertices[2]->position), corner));
    return Sqrt(Dot3(across, across));
}

// Whether the start of an edge can go to its end.
__forceinline bool KeepsShape(GpMesh* self, const GpEdge& edge, const Tolerances* tolerances) {
    using namespace hksimd;
    const clib::hkVector4f target = EndOf(edge)->position;
    float leastCosine = 1.0f, areaBefore = 0.0f, areaAfter = 0.0f;
    ForEachAround(edge, [&](const GpEdge& around) {
        GpTriangle* const triangle = around.triangle;
        clib::hkVector4f planeBefore, planeAfter;
        areaBefore += AreaOf(triangle);
        hkgpMesh_setPlane_40440(self, triangle, &planeBefore, true);
        clib::hkVector4f& position = triangle->vertices[(int)around.index]->position;
        const clib::hkVector4f kept = position;
        position = target;
        const float area = AreaOf(triangle);
        hkgpMesh_setPlane_40440(self, triangle, &planeAfter, true);
        triangle->vertices[(int)around.index]->position = kept;
        if (area > 1.1920929e-07f) {
            const float cosine = Dot3(Vec(planeBefore), Vec(planeAfter));
            if (leastCosine >= cosine)
                leastCosine = cosine;
            areaAfter += area;
        }
    });
    return leastCosine >= tolerances->leastCosine && !(fabsf(areaBefore - areaAfter) > tolerances->mostArea);
}

__forceinline int& MarkOf(const GpEdge& edge) { return ((int*)&edge.triangle->vertices[NextCorner(edge.index)]->unk50)[1]; }
__forceinline bool HasBorder(const Fan& fan) {
    for (int i = 0; i < fan.size; ++i) {
        const GpEdge& edge = fan.items[i];
        if (!TriangleOfLink(edge.triangle->links[(int)edge.index]) || !TriangleOfLink(edge.triangle->links[NextCorner(edge.index)]))
            return true;
    }
    return false;
}
// How many neighbours two vertices share.
__forceinline int CountShared(const Fan& a, const Fan& b) {
    for (int i = 0; i < a.size; ++i) MarkOf(a.items[i]) = 0;
    for (int i = 0; i < b.size; ++i) MarkOf(b.items[i]) = 0;
    for (int i = 0; i < a.size; ++i) MarkOf(a.items[i]) += 1;
    for (int i = 0; i < b.size; ++i) MarkOf(b.items[i]) += 2;
    int count = 0;
    for (int i = 0; i < a.size; ++i) count += MarkOf(a.items[i]) == 3;
    return count;
}
// Whether the mesh stays a surface: the ends of an edge share only the two vertices beside it.
__forceinline bool CanCollapse(const GpEdge& edge) {
    Fan start;
    ForEachAround(edge, [&](const GpEdge& around) { start.Push(around); });
    if (HasBorder(start))
        return false;
    Fan end;
    const uintptr_t link = edge.triangle->links[(int)edge.index];
    ForEachAround(MakeEdge(TriangleOfLink(link), IndexOfLink(link)), [&](const GpEdge& around) { end.Push(around); });
    return CountShared(start, end) == 2;
}
}

extern "C" void sub_141142140(GpMesh* self, const Tolerances* tolerances) {
    bool isChanged;
    do {
        isChanged = false;
        for (GpTriangle *triangle = self->firstTriangle, *next; triangle; triangle = next) {
            next = triangle->next;
            for (int side = 0; side < 3; ++side) {
                GpTriangle* const other = TriangleOfLink(triangle->links[side]);
                if (!other)
                    continue;
                GpEdge edge = MakeEdge(triangle, side);
                if (!KeepsShape(self, edge, tolerances) || !CanCollapse(edge))
                    continue;
                if (next == triangle || next == other)  // both go away
                    next = TriangleOfLink(triangle->links[NextCorner(side)]);
                hkgpMesh_collapseEdge(self, &edge, false);
                isChanged = true;
                break;
            }
        }
    } while (isChanged);
    hkgpMesh_removeOrphanVertices(self);
    hkgpMesh_invalidateConvexHull(self);
    hkgpMesh_setVerticesTag(self, kAllMarks);
}
