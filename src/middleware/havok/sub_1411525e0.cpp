// name: hkgpAbstractMesh::checkTopology  // src: HAVOK_SDK (the library declares it with this parameter and lists the eight results)
// Looks for mistakes in the links of a mesh: vertices and triangles that are not in its lists, edges that do not fit their
// neighbour, and, if asked for, vertices that no triangle uses.
#include "havok_gp_mesh.h"
#include "havok_map.h"

using namespace havok;

namespace {
enum TopologyError {  // hkgpAbstractMeshDefinitions::Error
    kValid,
    kOrphanVertex,
    kZombieVertex,
    kZombieTriangle,
    kVoidTriangle,
    kInvalidBind,
    kSelfEdge,
    kNullEdge,
};

template <class Item>
__forceinline bool IsInList(const Item* first, const Item* wanted) {
    for (const Item* item = first; item; item = item->next)
        if (item == wanted) return true;
    return false;
}

// The list is searched only once for each item.
template <class Item>
__forceinline bool IsKnown(LocalMap& known, const Item* first, const Item* item) {
    if (known.Contains(item)) return true;
    if (!IsInList(first, item)) return false;
    Insert(&known, item, item);
    return true;
}

__forceinline TopologyError Check(const GpMesh* mesh, bool checkForOrphanVertices, LocalMap& vertices, LocalMap& triangles) {
    for (const GpTriangle* triangle = mesh->firstTriangle; triangle; triangle = triangle->next) {
        for (int i = 0; i < 3; ++i) {
            const GpVertex* start = triangle->vertices[i];
            const GpTriangle* other = TriangleOfLink(triangle->links[i]);
            const int j = IndexOfLink(triangle->links[i]);
            if (!IsKnown(vertices, mesh->firstVertex, start)) return kZombieVertex;
            const GpVertex* end = triangle->vertices[NextCorner(i)];
            if (start == end) return kNullEdge;
            if (!other) continue;
            if (other == triangle) return kSelfEdge;
            if (!IsKnown(triangles, mesh->firstTriangle, other)) return kZombieTriangle;
            if (start != other->vertices[NextCorner(j)] || end != other->vertices[j]) return kInvalidBind;
            if (triangle->vertices[PreviousCorner(i)] == other->vertices[PreviousCorner(j)]) return kVoidTriangle;
        }
    }
    if (checkForOrphanVertices && vertices.Size() != mesh->numVertices) return kOrphanVertex;
    return kValid;
}
}  // namespace

extern "C" int sub_1411525e0(const GpMesh* self, bool checkForOrphanVertices) {
    LocalMap vertices, triangles;
    return Check(self, checkForOrphanVertices, vertices, triangles);
}
