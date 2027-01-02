// havok_null_edge.h -- the edge of no triangle that the functions of hkgpMesh return or start with: one object, made on the
// first call.
// (our file, GPL-3.0-or-later)
#pragma once

namespace havok {
struct alignas(16) NullMeshEdge {
    void* triangle;
    int index;
    __forceinline NullMeshEdge() {
        triangle = nullptr;
        index = 0;
    }
};
static_assert(sizeof(NullMeshEdge) == 0x10, "hkgpMeshBase::Edge layout");

__forceinline const NullMeshEdge& NoMeshEdge() {
    static NullMeshEdge edge;
    return edge;
}
// The same object as the type the caller uses for an edge.
template <class EDGE> __forceinline const EDGE& NoMeshEdgeAs() { return (const EDGE&)NoMeshEdge(); }
}  // namespace havok
