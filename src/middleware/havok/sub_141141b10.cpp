// name: hkgpMesh::splitEdge_141141b10  // src: GUESS (confidence: medium) (sub_141141ea0 makes the new vertex and passes it)
// Puts a vertex into an edge: each triangle at the edge becomes two. Returns the edge from the new vertex to the corner opposite the old edge.
#include "havok_gp_mesh.h"
#include "crt_static_once.h"
#include "global_names.h"

using havok::GpEdge;
using havok::GpTriangle;

extern "C" GpTriangle* hkgpAbstractMeshDefinitions_List_allocate_520d0(void* triangles, const GpTriangle* source);  // 1411520d0: a copy of a triangle, in the list
extern "C" bool hkgpMesh_updatePlane(havok::GpMesh* self, GpTriangle* triangle);  // 141140480: updatePlane
extern "C" GpEdge DAT_14333ae30;  // an edge of no triangle
extern "C" int DAT_14333ae40;  // its guard

namespace {
// Makes two edges neighbours.
__forceinline void Bind(GpTriangle* triangle, int index, uintptr_t link) {
    triangle->links[index] = link;
    if (GpTriangle* other = havok::TriangleOfLink(link))
        other->links[havok::IndexOfLink(link)] = havok::LinkTo(triangle, index);
}
__forceinline const GpEdge& NoEdge() {
    InitStaticOnce(&hkgpMeshBase_Edge_null_guard, [] {
        hkgpMeshBase_Edge_null_e.triangle = nullptr;
        hkgpMeshBase_Edge_null_e.index = 0;
    });
    return hkgpMeshBase_Edge_null_e;
}
}

extern "C" GpEdge* sub_141141b10(havok::GpMesh* self, GpEdge* result, const GpEdge* edge, havok::GpVertex* vertex, bool updatesPlanes) {
    const uintptr_t link = edge->triangle->links[(int)edge->index];
    GpTriangle* const other = havok::TriangleOfLink(link);
    if (!other) {
        GpTriangle* const added = hkgpAbstractMeshDefinitions_List_allocate_520d0(&self->triangleBlocks, edge->triangle);
        const int previous = havok::PreviousCorner((int)edge->index);
        added->vertices[0] = vertex;
        added->vertices[1] = edge->triangle->vertices[previous];
        added->vertices[2] = edge->triangle->vertices[(int)edge->index];
        edge->triangle->vertices[(int)edge->index] = vertex;
        Bind(added, 1, edge->triangle->links[previous]);
        Bind(added, 0, havok::LinkTo(edge->triangle, previous));
        const GpEdge& none = NoEdge();
        added->links[2] = havok::LinkTo(none.triangle, (int)none.index);
        if (none.triangle)
            none.triangle->links[(int)none.index] = havok::LinkTo(added, 2);
        if (updatesPlanes) {
            hkgpMesh_updatePlane(self, added);
            hkgpMesh_updatePlane(self, edge->triangle);
        }
    } else {
        const int otherIndex = havok::IndexOfLink(link);
        GpTriangle* const added = hkgpAbstractMeshDefinitions_List_allocate_520d0(&self->triangleBlocks, edge->triangle);
        GpTriangle* const addedOther = hkgpAbstractMeshDefinitions_List_allocate_520d0(&self->triangleBlocks, other);
        const int index = (int)edge->index;
        const int previous = havok::PreviousCorner(index), otherPrevious = havok::PreviousCorner(otherIndex);
        added->vertices[0] = vertex;
        added->vertices[1] = edge->triangle->vertices[previous];
        added->vertices[2] = other->vertices[havok::NextCorner(otherIndex)];
        addedOther->vertices[0] = vertex;
        addedOther->vertices[1] = other->vertices[otherPrevious];
        addedOther->vertices[2] = edge->triangle->vertices[havok::NextCorner(index)];
        edge->triangle->vertices[index] = vertex;
        other->vertices[otherIndex] = vertex;

        Bind(added, 1, edge->triangle->links[previous]);
        Bind(addedOther, 1, other->links[otherPrevious]);
        Bind(added, 0, havok::LinkTo(edge->triangle, previous));
        Bind(addedOther, 0, havok::LinkTo(other, otherPrevious));
        Bind(added, 2, havok::LinkTo(other, otherIndex));
        Bind(addedOther, 2, havok::LinkTo(edge->triangle, index));
        if (updatesPlanes) {
            hkgpMesh_updatePlane(self, added);
            hkgpMesh_updatePlane(self, addedOther);
            hkgpMesh_updatePlane(self, edge->triangle);
            hkgpMesh_updatePlane(self, other);
        }
    }
    result->triangle = edge->triangle;
    result->index = (unsigned)havok::PreviousCorner((int)edge->index);
    return result;
}
