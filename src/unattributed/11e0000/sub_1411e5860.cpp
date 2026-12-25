// name: BSNavmesh::FindNextSphereIntersectingEdge  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 734, here 761)
// Finds the side where an arc that came in through a given side leaves the triangle.
#include "nav_mesh_arc.h"

using namespace navarc;

extern "C" void sub_1411e5860(const BSNavmesh* mesh, Crossing* crossing, unsigned short triangle, int edge, const turn::Point* entry, int isClockwise, Circle* circle) {
    crossing->isFound = 0;
    const int step = isClockwise ? 2 : 1;
    const Corners corners(mesh, triangle);
    // The side of the entry comes first and once more at the end.
    for (int i = 0; i < 4; ++i, edge = (edge + step) % 3) {
        const Side side = corners.GetSide(edge);
        SideCut cut;
        BSNavmeshMath_CircleSegmentIntersection(circle, &side, &cut);
        if (cut.kind <= SideCut::kNothing || cut.kind > SideCut::kTwice)
            continue;
        const turn::Point* place = nullptr;
        if (cut.kind == SideCut::kTouches) {
            Jiggle(circle);
            --i;
            edge -= step;
            continue;
        }
        if (cut.kind == SideCut::kTwice) {
            const bool isSecondFurther = isClockwise ? cut.secondPart <= cut.firstPart : cut.firstPart <= cut.secondPart;
            const bool isSecondNearer = isClockwise ? cut.firstPart <= cut.secondPart : cut.secondPart <= cut.firstPart;
            place = (i == 0 ? isSecondFurther : isSecondNearer) ? &cut.second : &cut.first;
            if (i == 0 && IsNear(*place, *entry))
                place = nullptr;
        } else if (i != 0) {
            place = &cut.first;
        }
        if (place) {
            crossing->at = *place;
            crossing->edge = edge;
            crossing->isFound = 1;
        }
    }
}
