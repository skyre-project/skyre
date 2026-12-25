// havok_indexed_mesh.h -- hkgpIndexedMesh, triangles that know their neighbours and vertices that are only a number; Havok makes strips with it.
// An edge is a triangle and one of its sides; as a link it is one number, the address with the side in the lowest two bits.
// Names src: HAVOK_SDK (hkgpAbstractMesh, hkgpIndexedMesh) and GUESS (confidence: medium) for the fields
#pragma once
#include "crt_static_once.h"
#include "havok_gp_mesh.h"

namespace havok {
namespace indexed {

struct Vertex {                             // hkgpIndexedMesh::Vertex
    Vertex* next;                           // 00
    Vertex* previous;                       // 08
    long long index;                        // 10
    int id;                                 // 18  how many there were before
    int triangleCount;                      // 1C
    PoolBlock<Vertex>* block;        // 20
    unsigned char unk28[8];                 // 28
};
struct Triangle {                           // hkgpIndexedMesh::Triangle
    Triangle* next;                         // 00
    Triangle* previous;                     // 08
    Vertex* vertices[3];                    // 10
    uintptr_t links[3];                     // 28  the edge on the other side of each edge
    long long reference;                    // 40
    int region;                             // 48  src: GUESS (low)
    int material;                           // 4C  a strip has only triangles with the same one
    int flags;                              // 50
    int id;                                 // 54
};
struct Edge {                               // hkgpIndexedMesh::Edge
    Triangle* triangle;                     // 00
    int index;                              // 08
    int pad0C;                              // 0C
};
static_assert(sizeof(Vertex) == 0x30 && offsetof(PoolBlock<Vertex>, freeItem) == 0x600 && offsetof(PoolBlock<Vertex>, numUsed) == 0x618, "Vertex layout");
static_assert(sizeof(Triangle) == 0x58 && sizeof(Edge) == 0x10, "Triangle layout");

using Edges = clib::hkArrayOf<Edge>;
struct Mesh {                                // hkgpIndexedMesh
    unsigned char unk00[0x10];               // 00
    PoolBlock<Vertex>* vertexBlocks;  // 10
    Vertex* firstVertex;                     // 18
    int vertexCount;                         // 20
    unsigned _pad_24;
    void* triangleBlocks;                    // 28
    Triangle* firstTriangle;                 // 30
    int triangleCount;                       // 38
    unsigned _pad_3C;
    clib::hkMapOf vertexMap;                 // 40  from the number to the vertex
    clib::hkArrayOf<Edges> openEdges;        // 50  a hash table of the edges with only one triangle
    int openEdgeCount;                       // 60  in the table
    unsigned _pad_64;
    int nakedEdgeCount;                      // 68
};
static_assert(offsetof(Mesh, vertexMap) == 0x40 && offsetof(Mesh, openEdges) == 0x50 && offsetof(Mesh, nakedEdgeCount) == 0x68, "hkgpIndexedMesh layout");

constexpr int kIsUsed = 0x10;  // in a triangle's flags: it is in a strip

__forceinline Triangle* TriangleOf(uintptr_t link) { return (Triangle*)(link & ~kEdgeIndexMask); }
__forceinline uintptr_t LinkTo(const Triangle* triangle, int index) { return (uintptr_t)triangle + index; }
__forceinline const Vertex* StartOf(const Edge& edge) { return edge.triangle->vertices[edge.index]; }
__forceinline const Vertex* EndOf(const Edge& edge) { return edge.triangle->vertices[NextCorner(edge.index)]; }

}  // namespace indexed
}  // namespace havok

extern "C" havok::indexed::Edge DAT_14333ae00;                                                                 // an edge of no triangle
extern "C" int DAT_14333ae10;                                                                  // its guard

namespace havok {
namespace indexed {

__forceinline const Edge& NoEdge() {
    InitStaticOnce(&DAT_14333ae10, [] {
        DAT_14333ae00.triangle = nullptr;
        DAT_14333ae00.index = 0;
    });
    return DAT_14333ae00;
}

}  // namespace indexed
}  // namespace havok
