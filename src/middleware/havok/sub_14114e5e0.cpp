// name: hkgpMesh::countFanPlanes  // src: FO4_PDB (hkgpMesh::countFanPlanes, matching code)
// How many different regions the triangles around the start of an edge belong to.
#include "havok_gp_mesh.h"
#include "havok_inplace_array.h"
#include "havok_map.h"

using havok::GpEdge;

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(clib::hkMapOf* map, void* allocator, int keyCount);  // 140aa6d10: hkMapBase::reserve

namespace {
__forceinline GpEdge FromLink(uintptr_t link, int index) {
    GpEdge edge;
    edge.triangle = havok::TriangleOfLink(link);
    edge.index = (unsigned)index;
    return edge;
}
}

extern "C" int sub_14114e5e0(const havok::GpMesh* /*self*/, const GpEdge* first) {
    havok::InplaceArray<GpEdge, 0x10> edges;
    const GpEdge start = FromLink((uintptr_t)first->triangle, (int)first->index);
    GpEdge edge = start;
    do {
        edges.Push(edge);
        const uintptr_t link = edge.triangle->links[havok::PreviousCorner((int)edge.index)];
        edge = FromLink(link, havok::IndexOfLink(link));
    } while (edge.triangle && havok::LinkTo(edge.triangle, (int)edge.index) != havok::LinkTo(start.triangle, (int)start.index));
    if (!edge.triangle) {
        // The fan is open: the rest is on the other side of the first edge.
        edge = start;
        for (;;) {
            const uintptr_t link = edge.triangle->links[(int)edge.index];
            edge = FromLink(link, havok::NextCorner(havok::IndexOfLink(link)));
            if (!edge.triangle)
                break;
            edges.Push(edge);
        }
    }

    havok::LocalMap regions;
    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&regions, havok::ContainerHeap(), 0x10);
    for (int i = 0; i < edges.size; ++i)
        if (!havok::Lookup(&regions, edges.items[i].triangle->region, 0))
            havok::Insert(&regions, edges.items[i].triangle->region, 1);
    return regions.Size();
}
