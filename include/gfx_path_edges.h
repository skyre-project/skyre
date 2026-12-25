// gfx_path_edges.h -- how the packed edges of a shape are read: every edge is relative to the end of the one before.
#pragma once
#include <stddef.h>

namespace gfx {
enum EdgeType : unsigned {  // GFxPathPacker's kinds of edges
    kEdgeHorizontal = 0,
    kEdgeVertical = 1,
    kEdgeLine = 2,
    kEdgeCurve = 3,
};
struct Edge {
    unsigned type;       // 00  EdgeType
    unsigned values[4];  // 04  x and y of the end; for a curve, its control point comes first
};
// Goes through the edges of one path.  // src: GUESS (confidence: medium) (names)
struct PathReader {
    char unk00[8];               // 00
    unsigned nextPathPosition;   // 08
    char unk0C[8];               // 0C
    unsigned x;                  // 14  where the last edge ended
    unsigned y;                  // 18
    char unk1C[4];               // 1C
    unsigned edgesLeft;          // 20
    unsigned position;           // 24  in the packed data
    bool isAtPathEnd;            // 28  src: GUESS (confidence: low) (the end of this path is the start of the next one)
};
static_assert(offsetof(PathReader, x) == 0x14 && offsetof(PathReader, edgesLeft) == 0x20 && offsetof(PathReader, isAtPathEnd) == 0x28,
              "layout");

// Reads the next edge and makes its points absolute. `unpack` reads the numbers and returns how many places of the data they took.
template <class Unpack> __forceinline void ReadEdge(PathReader* reader, Edge* edge, Unpack unpack) {
    reader->position += unpack(reader, reader->position, edge);
    unsigned* values = edge->values;
    switch (edge->type) {
    case kEdgeHorizontal:
        reader->x += values[0];
        edge->type = kEdgeLine;
        values[0] = reader->x;
        values[1] = reader->y;
        break;
    case kEdgeVertical:
        reader->y += values[0];
        edge->type = kEdgeLine;
        values[0] = reader->x;
        values[1] = reader->y;
        break;
    case kEdgeLine:
        values[0] = reader->x += values[0];
        values[1] = reader->y += values[1];
        break;
    case kEdgeCurve:
        values[0] = reader->x += values[0];
        values[1] = reader->y += values[1];
        values[2] = reader->x += values[2];
        values[3] = reader->y += values[3];
        break;
    }
    if (reader->edgesLeft != 0)
        --reader->edgesLeft;
    if (reader->edgesLeft == 0 && reader->isAtPathEnd)
        reader->nextPathPosition = reader->position;
}
}  // namespace gfx
