// name: hkGeomConvexHullBuilder::addNextLines  // src: GUESS (confidence: low) (the last step of mergeHulls sub_14111b210 for one line: turns the weighted neighbours of its two ends into the lines that may follow)
// Collects the lines that can follow a line between two hulls. One of its ends moves to a neighbour whose weight is the smallest,
// or larger by no more than the tolerance; the other end stays. A line that is listed already keeps the larger cost.
#include "havok_geom_hull.h"
#include "havok_object.h"

namespace {
struct WeightedLine {  // hkGeomConvexHullBuilder::WeightedLine: an edge of each hull
    havok::GeomEdge* a;                 // 00
    havok::GeomEdge* b;                 // 08
    const WeightedLine* previous;       // 10  the line this one follows; sub_14111d170 walks along it
    int pivotVertex;                    // 18  the vertex of the end that stayed in the step before
    float cost;                         // 1C  the weights of all steps up to here; the sort key of sub_14111f770
};
static_assert(sizeof(WeightedLine) == 0x20, "WeightedLine layout");
static_assert(offsetof(WeightedLine, cost) == 0x1C, "WeightedLine cost");

struct WeightedNeighbour {  // hkGeomConvexHullBuilder::WeightedNeighbour
    havok::GeomEdge* edge;              // 00
    float weight;                       // 08
    unsigned int pad0C;                 // 0C
};
static_assert(sizeof(WeightedNeighbour) == 0x10, "WeightedNeighbour layout");

// the values of mergeHulls that change from round to round; src: SHAPE (only the first is read here)
struct StepParameters {
    float weightTolerance;  // 00
};

using Neighbours = clib::hkArrayOf<WeightedNeighbour>;  // sorted by weight
using Lines = clib::hkArrayOf<WeightedLine>;

__forceinline void AddLine(Lines* lines, const WeightedLine& line) {
    for (int i = 0; i < lines->size; ++i) {
        WeightedLine& known = lines->items[i];
        if (known.a->vertex == line.a->vertex && known.b->vertex == line.b->vertex && known.pivotVertex == line.pivotVertex) {
            if (line.cost > known.cost)
                known = line;
            return;
        }
    }
    havok::ReserveOneMore<(int)sizeof(WeightedLine)>(*lines);
    WeightedLine* slot = lines->items + lines->size;
    if (slot)
        *slot = line;
    ++lines->size;
}
}  // namespace

extern "C" void sub_14111ce80(const StepParameters* parameters /* src: GUESS (medium) */, const WeightedLine* line /* src: GUESS (high) */,
                              const Neighbours* neighboursA /* src: GUESS (high) */, const Neighbours* neighboursB /* src: GUESS (high) */,
                              Lines* lines /* src: GUESS (high) */) {
    float smallest;
    if (neighboursA->size == 0) {
        smallest = neighboursB->items[0].weight;
    } else if (neighboursB->size == 0) {
        smallest = neighboursA->items[0].weight;
    } else {
        const float smallestB = neighboursB->items[0].weight;
        smallest = neighboursA->items[0].weight;
        if (smallest >= smallestB)
            smallest = smallestB;
    }

    havok::GeomEdge* const endB = line->b;
    for (int i = 0; i < neighboursA->size; ++i) {
        const WeightedNeighbour& neighbour = neighboursA->items[i];
        const float excess = neighbour.weight - smallest;
        if (excess > parameters->weightTolerance)
            break;
        AddLine(lines, {neighbour.edge, endB, line, line->a->vertex, excess + line->cost});
    }
    havok::GeomEdge* const endA = line->a;
    for (int i = 0; i < neighboursB->size; ++i) {
        const WeightedNeighbour& neighbour = neighboursB->items[i];
        const float excess = neighbour.weight - smallest;
        if (excess > parameters->weightTolerance)
            break;
        AddLine(lines, {endA, neighbour.edge, line, line->b->vertex, excess + line->cost});
    }
}
