// name: hkgpMesh::bindEdge  // src: HAVOK_SDK (same string literals 0.663, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkgpMesh::bindEdge(hkgpMeshBase::Edge,bool,bool))
// Connects an edge that has no neighbour with the edge that runs the other way between the same vertices. Returns whether it has a
// neighbour now. `nakedOnly`: the other edge must not have one either.
#include "havok_error.h"
#include "havok_gp_mesh.h"

using namespace havok;

extern "C" bool sub_141149a10(const GpMesh* self, const GpEdge* edge, bool nakedOnly, bool reportFailure) {
    GpTriangle* triangle = edge->triangle;
    const int index = (int)edge->index;
    if (TriangleOfLink(triangle->links[index])) return true;

    for (GpTriangle* other = self->firstTriangle; other; other = other->next) {
        for (int i = 0; i < 3; ++i) {
            if (nakedOnly && TriangleOfLink(other->links[i])) continue;
            if (other->vertices[NextCorner(i)] != triangle->vertices[index] || other->vertices[i] != triangle->vertices[NextCorner(index)]) continue;
            other->links[i] = LinkTo(triangle, index);
            if (edge->triangle) edge->triangle->links[(int)edge->index] = LinkTo(other, i);
            return true;
        }
    }
    if (reportFailure) ReportError("Unmatched edge", 0x1FB636C8, "GeometryProcessing\\Mesh\\hkgpMesh.cpp", 0x93D);
    return false;
}
