// name: GEdgeAA::PullIntoTriangle_140e9b960  // src: GUESS (confidence: low) (moves a new vertex that lies beyond an edge back to the edge)
// Keeps a new vertex of the smoothed outline inside of a triangle: one that lies beyond the edge opposite of corner `corner` is moved onto
// the line between `from` and itself, a quarter of the way before that edge.
#include <math.h>
#include "gfx_edge_aa.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

static const unsigned kCorner[] = {0, 1, 2, 0, 1};

extern "C" void sub_140e9b960(gfx::EdgeAA* self, const gfx::AAVertex* from, const gfx::AAMeshTriangle* triangle, unsigned corner,
                              gfx::AAVertex* vertex) {
    constexpr double kBeyondEdge = -0.1;
    constexpr float kParallel = 0.01f;  // in relation to the length of the two lines
    constexpr float kDistance = 0.25f;
    const gfx::AAVertex& start = self->vertices[(unsigned)triangle->newVertices[kCorner[corner + 1]]];
    const gfx::AAVertex& end = self->vertices[(unsigned)triangle->newVertices[kCorner[corner + 2]]];
    const float edgeX = end.x - start.x;
    const float edgeY = end.y - start.y;
    if (kBeyondEdge > (start.y - vertex->y) * edgeX - (start.x - vertex->x) * edgeY)
        return;

    const float lineX = vertex->x - from->x;
    const float lineY = vertex->y - from->y;
    const float cross = edgeY * lineX - edgeX * lineY;
    const float length = fabsf(from->x - vertex->x) + fabsf(from->y - vertex->y) + fabsf(start.x - end.x) + fabsf(start.y - end.y);
    if (length * kParallel > fabsf(cross))
        return;
    const float t = ((from->y - start.y) * edgeX - (from->x - start.x) * edgeY) / cross;
    const float crossingX = lineX * t + from->x;
    const float crossingY = lineY * t + from->y;
    vertex->x = (from->x - crossingX) * kDistance + crossingX;
    vertex->y = (from->y - crossingY) * kDistance + crossingY;
}
