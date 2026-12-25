// name: PathSmoother::FitTangents  // src: GUESS (confidence: medium) (the same as sub_1411c57d0 with another walk; sub_1411c6440 calls it)
// Makes the tangents at two points of a path short enough that the curve between them stays on the navmesh.
#include "nav_mesh_walk.h"

using namespace navwalk;

namespace {
struct Smoother {  // src: SHAPE
    void* search;  // 00
    unsigned char _pad_8[0x10];
    float scale;  // 18
};
struct PathPoint {  // src: SHAPE
    BSNavmesh* mesh;                    // 00
    unsigned short triangle;            // 08
    unsigned _pad_C;
    Point3 position;  // 10
};
using IsEdgeAllowed = bool (*)(const void* edge, const EdgeRef* other, const EdgeExtra* extra);
constexpr float kThird = 0.3333f;  // a tangent is three times as long as the way to the curve's control point
constexpr unsigned kMostTries = 3;

__forceinline Location At(const PathPoint& point) {
    Location location;
    location.mesh = point.mesh;
    location.triangle = point.triangle;
    location.edge = kNoEdge;
    location.position = point.position;
    return location;
}
}

extern "C" bool CombatNavmeshSearch_WalkStraightLineWithTest(const Line* line, void* search, IsEdgeAllowed isAllowed, Location* result);  // 1411c2850
extern "C" bool sub_1411c13c0(const void* edge, const EdgeRef* other, const EdgeExtra* extra);  // no doors and other meshes

namespace {
// Walks to the control point; if it is off the mesh, the tangent becomes as short as the way that was possible.
__forceinline void Shorten(void* search, const PathPoint& point, const Location& start, const Point3& direction, float* length, Location* end) {
    const Point3 control = direction * (*length * kThird) + start.position;
    const Line line = {&start, &control};
    if (!CombatNavmeshSearch_WalkStraightLineWithTest(&line, search, sub_1411c13c0, end)) {
        const float x = end->position.x - point.position.x, y = end->position.y - point.position.y;
        const float reached = Sqrt(y * y + x * x) * 3.0f;
        *length = reached < *length ? reached : *length;
    }
}
}

extern "C" void sub_1411c5b60(const Smoother* self, const PathPoint* a, const Point3* directionA, float lengthA, const PathPoint* b, const Point3* directionB, float lengthB,
                              float* resultA, float* resultB) {
    *resultA = lengthA * self->scale;
    *resultB = lengthB * self->scale;
    const Location startA = At(*a), startB = At(*b);
    Location endA = startA, endB = startB;
    Location reached;
    reached.position = {0.0f, 0.0f, 0.0f};
    const Line between = {&endA, &endB.position};
    for (unsigned tries = 0; tries < kMostTries; ++tries) {
        if (lengthA != 0.0f)
            Shorten(self->search, *a, startA, *directionA, resultA, &endA);
        if (lengthB != 0.0f)
            Shorten(self->search, *b, startB, *directionB, resultB, &endB);
        if (CombatNavmeshSearch_WalkStraightLineWithTest(&between, self->search, sub_1411c13c0, &reached))
            return;
        *resultA *= 0.5f;
        *resultB *= 0.5f;
    }
    *resultA = 0.0f;
    *resultB = 0.0f;
}
