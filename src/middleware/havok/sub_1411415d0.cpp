// name: hkgpMesh::collapseEdge  // src: FO4_PDB (order: between 141141580 and 141143b40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1181, here 1330)
// Merges the two ends of an edge and removes the triangles on both sides of it.
#include "havok_gp_mesh_links.h"

using havok::GpTriangle;

extern "C" bool hkgpMesh_updatePlane(havok::GpMesh* self, GpTriangle* triangle);  // 141140480: updatePlane
extern "C" void hkgpAbstractMeshDefinitions_List_release_57e20(void* triangles, GpTriangle* triangle);  // 141157e20: removes a triangle from the list

namespace {
// The triangles on the other two sides of one that goes away become neighbours.
__forceinline void CloseGap(GpTriangle* triangle, int index) {
    const int next = havok::NextCorner(index), previous = havok::PreviousCorner(index);
    uintptr_t first = triangle->links[next], second = triangle->links[previous];
    if (havok::TriangleOfLink(second)) {
        const uintptr_t kept = first;
        first = second;
        second = kept;
    }
    if (!havok::TriangleOfLink(first))
        return;
    havok::Bind(havok::TriangleOfLink(first), havok::IndexOfLink(first), second);
    havok::BindToNone(triangle, next);
    havok::BindToNone(triangle, previous);
}
}

extern "C" void sub_1411415d0(havok::GpMesh* self, havok::GpEdge* edge, bool updatesPlanes) {
    const havok::GpEdge start = *edge;
    const int startIndex = (int)start.index;
    havok::GpVertex* const vertex = start.triangle->vertices[havok::NextCorner(startIndex)];
    const auto replace = [=](GpTriangle* triangle, int index) {
        triangle->vertices[index] = vertex;
        if (updatesPlanes)
            hkgpMesh_updatePlane(self, triangle);
    };

    // All triangles around the first end: one way round, and from an open border the other way as well.
    GpTriangle* triangle = start.triangle;
    int index = startIndex;
    do {
        replace(triangle, index);
        const uintptr_t link = triangle->links[havok::PreviousCorner(index)];
        triangle = havok::TriangleOfLink(link);
        index = havok::IndexOfLink(link);
    } while (triangle && !(triangle == start.triangle && index == startIndex));
    if (!triangle) {
        for (uintptr_t link = start.triangle->links[startIndex]; (triangle = havok::TriangleOfLink(link)) != nullptr; link = triangle->links[index]) {
            index = havok::NextCorner(havok::IndexOfLink(link));
            replace(triangle, index);
        }
    }

    const uintptr_t link = edge->triangle->links[(int)edge->index];
    if (GpTriangle* const other = havok::TriangleOfLink(link)) {
        const int otherIndex = havok::IndexOfLink(link);
        CloseGap(other, otherIndex);
        const uintptr_t back = other->links[otherIndex];
        if (GpTriangle* const neighbour = havok::TriangleOfLink(back))
            neighbour->links[havok::IndexOfLink(back)] = 0;
        other->links[otherIndex] = 0;
        hkgpAbstractMeshDefinitions_List_release_57e20(&self->triangleBlocks, other);
    }
    CloseGap(edge->triangle, (int)edge->index);
    hkgpAbstractMeshDefinitions_List_release_57e20(&self->triangleBlocks, edge->triangle);
}
