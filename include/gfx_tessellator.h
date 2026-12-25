// gfx_tessellator.h -- GTessellator of Scaleform GFx, which cuts a filled shape into triangles: it goes through the shape from top to
// bottom, makes pieces whose left and right sides are simple (monotones), and cuts those into triangles.
// Names: src: SCALEFORM_SDK (GTessellator.h)
#pragma once
#include "gfx_array.h"
#include "gfx_paged_array.h"

namespace gfx {

struct TessPath;          // GTessellator::PathInfoType
struct TessEdge {          // GTessellator::EdgeType, one line of an outline
    unsigned lower;        // 00  the numbers of its ends in Tessellator::vertices
    unsigned upper;        // 04
    float slope;           // 08  how far x goes for each unit of y
    TessEdge* next;        // 10  the line that goes on from the upper end
};
struct TessIntersection;  // GTessellator::IntersectionType
struct PendingEnd;        // GTessellator::PendingEndType
constexpr unsigned kNoVertex = 0xFFFFFFFF;
constexpr unsigned kIsLeft = 0x40000000;  // in the number of a vertex: it is on the left side of its monotone

struct MonoChain {        // GTessellator::MonoChainType, a part of an outline that only goes down
    TessEdge* edge;       // 00
    float ySort;          // 08
    float xBottom;        // 0C
    float xTop;           // 10
    int direction;        // 14
    unsigned leftStyle;   // 18
    unsigned rightStyle;  // 1C
    unsigned leftBelow;   // 20
    unsigned leftAbove;   // 24
    unsigned rightBelow;  // 28
    unsigned rightAbove;  // 2C
    unsigned flags;       // 30
    unsigned positionOfIntersection;  // 34
    unsigned positionInScan;          // 38
};
struct MonoVertex {    // GTessellator::MonoVertexType
    unsigned vertex;   // 00
    MonoVertex* next;  // 08
};
struct BaseLine;
struct Monotone {            // GTessellator::MonotoneType
    MonoVertex* start;       // 00
    unsigned lastVertex;     // 08
    unsigned prevVertex1;    // 0C
    unsigned prevVertex2;    // 10
    unsigned style;          // 14
    BaseLine* lowerBase;     // 18
};
static_assert(sizeof(Monotone) == 0x20, "GTessellator::MonotoneType layout");
struct Triangle {       // GTessellator::TriangleType
    unsigned vertices[3];  // 00
};
struct ScanChain {       // GTessellator::ScanChainType
    MonoChain* chain;    // 00
    Monotone* monotone;  // 08  the piece on its right
    unsigned vertex;     // 10
    unsigned pad14;      // 14
};
static_assert(sizeof(ScanChain) == 0x18, "GTessellator::ScanChainType layout");
struct BaseLine {          // GTessellator::BaseLineType
    float y;               // 00
    unsigned styleLeft;    // 04
    unsigned vertexLeft;   // 08
    unsigned vertexRight;  // 0C
    unsigned firstChain;   // 10
    unsigned numChains;    // 14
    unsigned leftAbove;    // 18  the chain on the left; -1 if there is none
};
static_assert(sizeof(BaseLine) == 0x1C, "GTessellator::BaseLineType layout");
struct TessPoint {
    float x;  // 00
    float y;  // 04
};

struct Tessellator {                // GTessellator
    int fillRule;                   // 000
    bool optimizeDirection;         // 004
    bool optimizeCoherence;         // 005
    bool optimizeMonotones;         // 006
    bool pilotTriangulation;        // 007
    bool swapCoordinates;           // 008
    ArrayData histHor;              // 010
    ArrayData histVer;              // 028
    ArrayData visibleStyles;        // 040  bool
    PagedArray<TessPoint, 10> vertices;        // 058
    PagedArray<TessPath, 6> paths;             // 078
    PagedArray<TessEdge, 10> edges;            // 098
    PagedArray<MonoChain, 6> monoChains;       // 0B8
    ArrayData monoChainsSorted;                // 0D8
    PagedArray<unsigned, 10> scanbeams;        // 0F0
    ArrayData activeChains;                    // 110
    ArrayData interiorChains;                  // 128
    ArrayData validChains;                     // 140
    ArrayData interiorOrder;                   // 158
    PagedArray<TessIntersection, 6> intersections;  // 170
    ArrayData styleCounts;                     // 190
    unsigned minStyle;                         // 1A8
    unsigned maxStyle;                         // 1AC
    float minX;                                // 1B0
    float minY;                                // 1B4
    float maxX;                                // 1B8
    float maxY;                                // 1BC
    float epsilonX;                            // 1C0
    float epsilonY;                            // 1C4
    ArrayData swapEdgesTable;                  // 1C8
    PagedArray<TessPoint, 10> eventVertices;   // 1E0
    TessPoint lastVertex;                      // 200
    ArrayData chainsBelow;                     // 208  ScanChain
    ArrayData chainsAbove;                     // 220  ScanChain
    PagedArray<BaseLine, 4> baseLines;         // 238
    PagedArray<PendingEnd, 4> pendingEnds;     // 258
    PagedArray<Monotone, 6> monotones;         // 278
    PagedArray<MonoVertex, 10> monoVertices;   // 298
    PagedArray<unsigned, 8> monoStack;         // 2B8
    PagedArray<Triangle, 10> triangles;        // 2D8
    PagedArray<unsigned, 8> leftVertices;      // 2F8
    PagedArray<unsigned, 8> rightVertices;     // 318
    PagedArray<unsigned, 8> convexShape;       // 338
    unsigned trianglesCutOff;                  // 358
    int shapeCoherence;                        // 35C
    int leftCoherence;                         // 360
    int rightCoherence;                        // 364

    __forceinline bool IsVisible(unsigned style) const { return ((const bool*)visibleStyles.items)[style]; }
};
static_assert(offsetof(Tessellator, eventVertices) == 0x1E0 && offsetof(Tessellator, chainsAbove) == 0x220 &&
                  offsetof(Tessellator, monotones) == 0x278 && offsetof(Tessellator, triangles) == 0x2D8 &&
                  offsetof(Tessellator, trianglesCutOff) == 0x358,
              "GTessellator layout");

}  // namespace gfx
