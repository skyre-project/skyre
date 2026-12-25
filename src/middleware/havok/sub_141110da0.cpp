// name: hkGeometryUtils::Node::Edge::hasTriangleIgnoreWinding  // src: LE_MAP (?hasTriangleIgnoreWinding@Edge@Node@hkGeometryUtils@@QAE_NABUTriangle@23@AAH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Finds a triangle with the same vertices in any order among those at an edge; `triangleIndex` is -1 if there is none.
#include "havok_geometry_edges.h"

extern "C" bool sub_141110da0(const havok::GeometryEdge* self, const havok::GeometryTriangle* triangle, int* triangleIndex) {
    *triangleIndex = -1;
    const int count = self->triangles.size;
    for (int i = 0; i < count; ++i) {
        const havok::GeometryTriangle& other = self->triangles.items[i];
        if (!havok::AreSame(triangle->sortedVertices, other.sortedVertices)) continue;
        *triangleIndex = self->triangleIndices[i];
        return true;
    }
    return false;
}
