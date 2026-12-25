// gfx_edge_aa.h -- GEdgeAA of Scaleform GFx, which adds narrow half transparent triangles along the edges of a shape so that they look
// smooth. Names: src: SCALEFORM_SDK (GEdgeAA.h); the fields after vertexMap: src: GUESS (confidence: medium) (as 140e98110 uses them)
#pragma once
#include "gfx_array.h"
#include "gfx_paged_array.h"

namespace gfx {

enum EdgeAAFlags : unsigned {
    kAAVertexNew = 0x80000000,
    kAAVertexStyleMask = 0x00FFFFFF,
    kAAVertexProcessed = 0x20000000,
    kAAVertexUsed = 0x10000000,
    kAAStyleHasTexture = 0x40000000,
};
enum EdgeAAEdgeStatus : unsigned char { kEdgeHasNewVertex = 1, kEdgeProcessed = 2 };
enum EdgeAAMethod : unsigned { kOuterEdges = 0, kAllEdges = 1 };

struct AAVertex {  // GEdgeAA::VertexType
    float x;       // 00
    float y;       // 04
    unsigned id;   // 08  the style; the upper bits are flags
};
struct AAEdge {          // GEdgeAA::EdgeType
    unsigned vertex1;    // 00
    unsigned vertex2;    // 04
    unsigned triangle;   // 08  its number times 4, and which of its edges it is
};
struct AATriangle {        // GEdgeAA::TriangleType
    unsigned vertices[3];  // 00
};
struct AAMeshTriangle {                // GEdgeAA::MeshTriType
    unsigned vertices[3];              // 00
    int newVertices[3];                // 0C
    unsigned firstEdge;                // 18
    int neighbours[3];                 // 1C  like AAEdge::triangle; negative if there is none
    int outerVertices[3];              // 28  negative for an edge inside of the shape
    unsigned char edgeStatus[3];       // 34
    unsigned style;                    // 38
};
static_assert(sizeof(AAMeshTriangle) == 0x3C && offsetof(AAMeshTriangle, style) == 0x38, "GEdgeAA::MeshTriType layout");

struct FillStyle {     // src: GUESS (confidence: medium)
    bool hasTexture;   // 00
    char unk01[0x37];  // 01
};

struct EdgeAA {                                    // GEdgeAA
    PagedArray<AAVertex, 8> vertices;              // 00
    PagedArray<AAEdge, 10> edges;                  // 20
    PagedArray<AAMeshTriangle, 8> meshTriangles;   // 40
    ArrayData edgeIndices;                         // 60  unsigned
    PagedArray<int, 6> fanEdges;                   // 78
    PagedArray<unsigned, 6> starVertices;          // 98
    PagedArray<AATriangle, 8> triangles;           // B8
    ArrayData vertexMap;                           // D8  unsigned
    unsigned numUsedVertices;                      // F0  behind them are copies with another style
    unsigned outsideStyle;                         // F4
    const FillStyle* styles;                       // F8
    size_t numStyles;                              // 100
    bool hasTexture;                               // 108
    unsigned unk10C;                               // 10C
};
static_assert(offsetof(EdgeAA, edgeIndices) == 0x60 && offsetof(EdgeAA, vertexMap) == 0xD8 && offsetof(EdgeAA, unk10C) == 0x10C, "GEdgeAA layout");

}  // namespace gfx
