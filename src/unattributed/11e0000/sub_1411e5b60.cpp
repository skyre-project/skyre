// name: BSNavmesh::FindSphereIntersectingEdge  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 699, here 708)
// Finds the first place where an arc crosses a side of a triangle.
#include <stdlib.h>
#include "nav_mesh_arc.h"

using namespace navarc;

namespace {
struct Candidate {  // src: SHAPE
    int edge;                           // 00
    turn::Point at;                     // 04
    turn::Point begin;                  // 0C  for the comparison
    int isClockwise;                    // 14
};
static_assert(sizeof(Candidate) == 0x18, "arc candidate layout");
}

extern "C" int __cdecl IntersectionCompareFunction(const void* a, const void* b);  // 1411e78b0: which one is the shorter turn away

extern "C" void sub_1411e5b60(const BSNavmesh* mesh, Crossing* crossing, unsigned short triangle, const turn::Point* begin, int isClockwise, Circle* circle) {
    crossing->isFound = 0;
    const Corners corners(mesh, triangle);
    Candidate candidates[6];
    int count = 0;
    for (int edge = 0; edge < 3; ++edge) {
        const Side side = corners.GetSide(edge);
        SideCut cut;
        BSNavmeshMath_CircleSegmentIntersection(circle, &side, &cut);
        if (cut.kind == SideCut::kTouches) {
            Jiggle(circle);
            --edge;
            continue;
        }
        if (cut.kind == SideCut::kTwice)
            candidates[count++] = {edge, cut.second, *begin, isClockwise};
        if (cut.kind == SideCut::kIn || cut.kind == SideCut::kOut || cut.kind == SideCut::kTwice)
            candidates[count++] = {edge, cut.first, *begin, isClockwise};
    }
    if (!count)
        return;
    qsort(candidates, count, sizeof(Candidate), IntersectionCompareFunction);
    const Candidate& nearest = isClockwise ? candidates[count - 1] : candidates[0];
    crossing->isFound = 1;
    crossing->at = nearest.at;
    crossing->edge = nearest.edge;
}
