// havok_gp_mesh.h -- hkgpMesh, the triangle mesh that Havok's geometry tools work on: vertices and triangles in two lists, and each
// triangle knows its three neighbours. An edge is a triangle and one of its sides; as a link it is one number, the triangle's
// address with the side in the lowest two bits.
// Names src: HAVOK_SDK (hkgpAbstractMesh, hkgpTopology, hkgpMesh) and GUESS (confidence: medium) for the fields that hkgpMesh adds
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"
#include "types/_hk.h"

namespace havok {

// Items come from blocks of 32; a block keeps its free items in a list that goes through their first field.
template <class Item, int kItems = 32> struct PoolBlock {
    Item items[kItems];
    Item* freeItem;
    PoolBlock* previous;
    PoolBlock* next;
    int numUsed;
    unsigned int pad;
};

struct GpVertex {                  // hkgpMesh::Vertex
    GpVertex* next;                // 00
    GpVertex* previous;            // 08
    clib::hkVector4f unk10;        // 10
    clib::hkVector4f position;     // 20
    clib::hkVector4f unk30;        // 30
    clib::hkVector4f unk40;        // 40
    long long unk50;               // 50  -1 in a new vertex
    unsigned char unk58[8];        // 58
    PoolBlock<GpVertex>* block;    // 60
    unsigned char unk68[8];        // 68
};
static_assert(sizeof(GpVertex) == 0x70 && offsetof(GpVertex, position) == 0x20 && offsetof(GpVertex, block) == 0x60, "GpVertex layout");
static_assert(offsetof(PoolBlock<GpVertex>, freeItem) == 0xE00 && offsetof(PoolBlock<GpVertex>, numUsed) == 0xE18, "PoolBlock layout");

struct GpTriangle {                // hkgpMesh::Triangle, the part that is known
    GpTriangle* next;              // 00
    GpTriangle* previous;          // 08
    GpVertex* vertices[3];         // 10
    uintptr_t links[3];            // 28  the edge on the other side of each edge; 0: none
    clib::hkVector4f plane;        // 40
    int material;                  // 50  src: GUESS (confidence: low)
    int region;                    // 54  triangles that belong together have the same number
};
static_assert(offsetof(GpTriangle, links) == 0x28 && offsetof(GpTriangle, material) == 0x50 && offsetof(GpTriangle, region) == 0x54, "GpTriangle layout");

struct GpEdge {                    // hkgpMesh::Edge
    GpTriangle* triangle;          // 00
    unsigned int index;            // 08
    unsigned int pad0C;            // 0C
};
static_assert(sizeof(GpEdge) == 0x10, "GpEdge layout");

struct GpMesh {                             // hkgpMesh
    unsigned char unk00[0x10];              // 00  hkReferencedObject
    PoolBlock<GpVertex>* vertexBlocks;      // 10
    GpVertex* firstVertex;                  // 18
    int numVertices;                        // 20
    unsigned int unk24;                     // 24
    void* triangleBlocks;                   // 28
    GpTriangle* firstTriangle;              // 30
    int numTriangles;                       // 38
    unsigned int unk3C;                     // 3C
    unsigned char unk40[0x10];              // 40
    unsigned char triangleTree[0xB8];       // 50  a hkAabbTree and what belongs to it
    unsigned char unk108;                   // 108
    bool isPrepared;                        // 109  src: GUESS (confidence: low) (set back when triangles are added or removed)
};
static_assert(offsetof(GpMesh, firstVertex) == 0x18 && offsetof(GpMesh, firstTriangle) == 0x30 && offsetof(GpMesh, triangleTree) == 0x50 && offsetof(GpMesh, isPrepared) == 0x109, "GpMesh layout");

constexpr uintptr_t kEdgeIndexMask = 3;

// The next and the previous corner of a triangle.
__forceinline int NextCorner(int i) { return (9 >> (2 * i)) & 3; }       // 1, 2, 0
__forceinline int PreviousCorner(int i) { return (18 >> (2 * i)) & 3; }  // 2, 0, 1

__forceinline GpTriangle* TriangleOfLink(uintptr_t link) { return (GpTriangle*)(link & ~kEdgeIndexMask); }
__forceinline int IndexOfLink(uintptr_t link) { return (int)link & (int)kEdgeIndexMask; }
__forceinline uintptr_t LinkTo(const GpTriangle* triangle, int index) { return (uintptr_t)triangle + index; }

__forceinline const GpVertex* StartOf(const GpEdge& edge) { return edge.triangle->vertices[(int)edge.index]; }
__forceinline const GpVertex* EndOf(const GpEdge& edge) { return edge.triangle->vertices[NextCorner((int)edge.index)]; }

// Whether x, y and z of the first point come before those of the second; equal points are in order as well.
__forceinline bool IsOrdered(const GpVertex* a, const GpVertex* b) {
    const float* p = &a->position.x;
    const float* q = &b->position.x;
    for (int i = 0; i < 3; ++i) {
        if (!(p[i] >= q[i])) return true;
        if (p[i] > q[i]) return false;
    }
    return true;
}

// Two triangles share an edge; the one that runs from the lesser to the greater point stands for both.
__forceinline bool IsMaster(const GpEdge& edge) {
    return IsOrdered(StartOf(edge), EndOf(edge)) || !TriangleOfLink(edge.triangle->links[(int)edge.index]);
}

}  // namespace havok

extern "C" void hkgpAbstractMesh_hkgpMeshBase_EdgeIterator_next(havok::GpEdge* edge);  // 141157980: goes on to the mesh's next edge that is a master
// Merges the two ends of an edge and removes the triangles on both sides of it.
extern "C" void hkgpMesh_collapseEdge(havok::GpMesh* self, havok::GpEdge* edge, bool flag);  // 1411415d0
extern "C" void hkgpMesh_removeTriangle(havok::GpMesh* self, havok::GpTriangle* triangle);  // 141147d10: unlinks and removes a triangle

namespace havok {

// The first edge of a mesh that is a master; its triangle is null if there is none.
__forceinline GpEdge FirstEdge(const GpMesh* mesh) {
    GpEdge edge;
    edge.triangle = mesh->firstTriangle;
    edge.index = 0;
    if (edge.triangle && !IsMaster(edge)) hkgpAbstractMesh_hkgpMeshBase_EdgeIterator_next(&edge);
    return edge;
}

}  // namespace havok
