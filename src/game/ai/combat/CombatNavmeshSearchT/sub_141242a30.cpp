// name: CombatNavmeshSearchT::WalkSegmentAcrossNavmesh  // src: GUESS (confidence: medium) (walks triangle by triangle via exit-edge and step helpers, collects crossings, writes end position)
// Walks along a segment over the navmesh, from triangle to triangle. Where an edge is crossed below the search's plane,
// the crossing is recorded. A door leads on at its other side, where the segment is aimed anew. Returns whether the
// end of the segment was reached; `end` receives the place where the walk stopped.
#include "types/BSNavmesh.h"

using Point = clib::NiPoint3;

namespace {
const unsigned int kNoEdge = 0xFFFFFFFF;
const unsigned int kMaxSteps = 1000;

struct TriangleEdge {
    BSNavmesh* mesh;                    // 00
    unsigned short triangle;            // 08
    unsigned short _pad_0A;
    unsigned int _pad_0C;
    unsigned int edge;  // 10
    unsigned int _pad_14;
};

struct NavmeshPoint {
    TriangleEdge place;                 // 00
    Point position;                     // 18
    unsigned int _pad_24;
};
static_assert(sizeof(NavmeshPoint) == 0x28, "NavmeshPoint layout");

struct Segment {
    const NavmeshPoint* start;          // 00
    const Point* end;                   // 08
};

// The crossings found so far, and the plane that decides which ones count.
struct CrossingSearch {
    unsigned char crossings[0x40];      // 00  a small array of NavmeshPoint
    const Point* planePoint;            // 40
    const Point* planeNormal;           // 48
};
}  // namespace

// The edge at which the segment leaves the triangle, not counting the one it came in by.
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(const BSNavmesh* mesh, unsigned short triangle, int enteredBy, const Point* start, const Point* end,
                                                             Point* crossing, bool* startIsOnEdge, bool* endIsOnEdge);
extern "C" bool BSNavmesh_GetMatchingEdge_e0100(const TriangleEdge* edge, TriangleEdge* otherSide);  // 1411e0100
extern "C" bool BSNavmesh_ComputeTriangleZForLocation(const BSNavmesh* mesh, unsigned short triangle, const Point* point, float* height);  // 1411e3a50
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(const Point* start1, const Point* end1, const Point* start2, const Point* end2, float* share);  // 1411fb290
extern "C" bool BSNavmeshMath_SnapPointToPlane(const Point* point, const Point* planePoint, const Point* planeNormal, float* height);  // 1411fd240
extern "C" unsigned int BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(CrossingSearch* search, const NavmeshPoint* crossing);  // 141243c90

namespace {
__forceinline const clib::BSNavmeshTriangle& Triangle(const BSNavmesh* mesh, unsigned short index) {
    return static_cast<const clib::BSNavmeshTriangle*>(mesh->triangles.data)[index];
}

// Moves the point a little into the triangle, so that it is not exactly on an edge.
__forceinline void PullInside(Point* point, const BSNavmesh* mesh, unsigned short triangle) {
    const unsigned short* corners = Triangle(mesh, triangle).vertices;
    const Point* vertices = static_cast<const Point*>(mesh->vertices.data);
    const Point& a = vertices[corners[0]];
    const Point& b = vertices[corners[1]];
    const Point& c = vertices[corners[2]];
    point->x += ((a.x + b.x + c.x) * 0.33333299f - point->x) * 0.0099999998f;
    point->y += ((a.y + b.y + c.y) * 0.33333299f - point->y) * 0.0099999998f;
    point->z += ((a.z + b.z + c.z) * 0.33333299f - point->z) * 0.0099999998f;
}

// Edges to another mesh and to doors have an entry in the mesh's extra information.
__forceinline bool HasExtraInfo(const TriangleEdge& at) {
    if (at.edge > 2)
        return false;
    const clib::BSNavmeshTriangle& triangle = Triangle(at.mesh, at.triangle);
    return (triangle.triangleFlags >> at.edge & 1) && triangle.triangles[at.edge] < at.mesh->extraEdgeInfo.size;
}

__forceinline void RecordIfBelowPlane(CrossingSearch* search, const TriangleEdge& at, const Point& position) {
    NavmeshPoint crossing;
    crossing.place.mesh = at.mesh;
    crossing.place.triangle = at.triangle;
    crossing.place.edge = at.edge;
    crossing.position = position;
    float planeHeight = position.z;
    float groundHeight = position.z;
    if (BSNavmeshMath_SnapPointToPlane(&crossing.position, search->planePoint, search->planeNormal, &planeHeight) &&
        BSNavmesh_ComputeTriangleZForLocation(at.mesh, at.triangle, &position, &groundHeight) && planeHeight < groundHeight)
        BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(search, &crossing);
}

// The segment goes on from the edge of the new triangle. If its end is behind that edge, it ends right there.
__forceinline bool ContinueBehindPortal(const TriangleEdge& next, Point* start, Point* end) {
    Point first = {0.0f, 0.0f, 0.0f};
    Point second = {0.0f, 0.0f, 0.0f};
    if (!next.mesh->GetEdgeVertices(next.triangle, next.edge, &first, &second))
        return false;
    float share = 0.5f;
    BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&first, &second, start, end, &share);
    if (share > 1.0f)
        share = 1.0f;
    else if (share < 0.0f)
        share = 0.0f;
    const float edgeX = second.x - first.x;
    const float edgeY = second.y - first.y;
    start->x = edgeX * share + first.x;
    start->y = edgeY * share + first.y;
    start->z = (second.z - first.z) * share + first.z;
    PullInside(start, next.mesh, next.triangle);
    if ((end->y - start->y) * edgeX - (end->x - start->x) * edgeY <= 0.0f)
        *end = *start;
    return true;
}
}  // namespace

extern "C" bool sub_141242a30(const Segment* segment, void*, CrossingSearch* search, NavmeshPoint* stop) {
    TriangleEdge at;
    at.mesh = segment->start->place.mesh;
    if (!at.mesh)
        return false;
    Point start = segment->start->position;
    Point end = *segment->end;
    Point crossing = segment->start->position;
    at.triangle = segment->start->place.triangle;
    at.edge = segment->start->place.edge;

    bool reachedEnd = true;
    unsigned int steps = 0;
    do {
        bool endIsOnEdge = false;
        bool startIsOnEdge = false;
        at.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(at.mesh, at.triangle, at.edge, &start, &end, &crossing, &startIsOnEdge, &endIsOnEdge);
        if (startIsOnEdge) {
            PullInside(&start, at.mesh, at.triangle);
            at.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(at.mesh, at.triangle, at.edge, &start, &end, &crossing, &startIsOnEdge, &endIsOnEdge);
        }
        if (at.edge == kNoEdge)
            break;
        TriangleEdge next;
        const bool isPortal = HasExtraInfo(at);
        if (++steps >= kMaxSteps || !BSNavmesh_GetMatchingEdge_e0100(&at, &next)) {
            reachedEnd = false;
            break;
        }
        RecordIfBelowPlane(search, at, crossing);
        if (isPortal && !ContinueBehindPortal(next, &start, &end)) {
            reachedEnd = false;
            break;
        }
        if (endIsOnEdge)
            PullInside(&end, next.mesh, next.triangle);
        at.mesh = next.mesh;
        at.triangle = next.triangle;
        at.edge = next.edge;
    } while (at.edge != kNoEdge);

    stop->place.mesh = at.mesh;
    stop->place.triangle = at.triangle;
    stop->place.edge = at.edge;
    stop->position = crossing;
    if (reachedEnd) {
        stop->place.edge = kNoEdge;
        float height = end.z;
        BSNavmesh_ComputeTriangleZForLocation(stop->place.mesh, stop->place.triangle, &end, &height);
        stop->position.x = end.x;
        stop->position.y = end.y;
        stop->position.z = height;
    }
    return reachedEnd;
}
