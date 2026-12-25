// name: hkgpMesh::collapseShortEdges  // src: GUESS (confidence: medium) (what it does)
// Merges the ends of all edges that are not longer than a given length, until no such edge is left. Returns how many were merged.
#include "havok_gp_mesh.h"

using namespace havok;

static __forceinline float LengthSquared(const GpEdge& edge) {
    const __m128 difference = _mm_sub_ps(hksimd::Vec(StartOf(edge)->position), hksimd::Vec(EndOf(edge)->position));
    return hksimd::Dot3(difference, difference);
}

// Whether an edge belongs to one of the two triangles that meet in another one: both go away with it.
static __forceinline bool IsBesides(const GpEdge& edge, const GpEdge& removed) {
    return edge.triangle == removed.triangle || edge.triangle == TriangleOfLink(removed.triangle->links[(int)removed.index]);
}

extern "C" int sub_14114f800(GpMesh* self, float maxLength) {
    const float maxLengthSquared = maxLength * maxLength;
    int numCollapsed = 0;
    bool hasChanged;
    do {
        hasChanged = false;
        GpEdge edge = FirstEdge(self);
        while (edge.triangle) {
            GpEdge next = edge;
            hkgpAbstractMesh_hkgpMeshBase_EdgeIterator_next(&next);
            if (!(LengthSquared(edge) > maxLengthSquared)) {
                while (next.triangle && IsBesides(next, edge)) hkgpAbstractMesh_hkgpMeshBase_EdgeIterator_next(&next);
                GpEdge shortEdge = edge;
                hkgpMesh_collapseEdge(self, &shortEdge, true);
                ++numCollapsed;
                hasChanged = true;
            }
            edge = next;
        }
    } while (hasChanged);
    return numCollapsed;
}
