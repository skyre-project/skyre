// havok_gp_mesh_links.h -- making two edges of a hkgpMesh neighbours.
// src: GUESS (confidence: medium) for the names (what the code does)
#pragma once
#include "havok_null_edge.h"
#include "havok_gp_mesh.h"


namespace havok {

__forceinline const GpEdge& NoEdge() {
    return NoMeshEdgeAs<GpEdge>();
}

__forceinline void Bind(GpTriangle* triangle, int index, uintptr_t link) {
    triangle->links[index] = link;
    if (GpTriangle* other = TriangleOfLink(link))
        other->links[IndexOfLink(link)] = LinkTo(triangle, index);
}
__forceinline void BindToNone(GpTriangle* triangle, int index) {
    const GpEdge& none = NoEdge();
    triangle->links[index] = LinkTo(none.triangle, (int)none.index);
    if (none.triangle)
        none.triangle->links[(int)none.index] = LinkTo(triangle, index);
}

}  // namespace havok
