// name: hkgpMesh::bindEdgeList  // src: FO4_PDB (hkgpMesh::bindEdgeList, matching code)
// Joins the triangles whose edges run between the same two vertices the other way round. Edges that found their partner leave the list.
#include "havok_gp_mesh.h"

using havok::GpEdge;

namespace {
__forceinline void RemoveAt(clib::hkArrayOf<GpEdge>& edges, int index) {
    const int last = --edges.size;
    if (index != last)
        edges.items[index] = edges.items[last];
}
}

extern "C" void sub_141149b70(havok::GpMesh* /*self*/, clib::hkArrayOf<GpEdge>* edges) {
    for (int i = 0; i < edges->size; ++i) {
        for (int j = i + 1; j < edges->size; ++j) {
            const GpEdge &edge = edges->items[i], &other = edges->items[j];
            if (other.triangle && !(havok::StartOf(edge) == havok::EndOf(other) && havok::EndOf(edge) == havok::StartOf(other)))
                continue;
            edge.triangle->links[(int)edge.index] = havok::LinkTo(other.triangle, (int)other.index);
            if (other.triangle)
                other.triangle->links[(int)other.index] = havok::LinkTo(edge.triangle, (int)edge.index);
            RemoveAt(*edges, j);
            RemoveAt(*edges, i);
            --i;
            break;
        }
    }
}
