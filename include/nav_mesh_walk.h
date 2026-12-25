// nav_mesh_walk.h -- walking a straight line over a navmesh from triangle to triangle.
// src: GUESS (confidence: high) for the helpers (what the code does); BSNavmesh's members src: FO4_PDB
#pragma once
#include "ni_math.h"
#include "types/BSNavmesh.h"

namespace navwalk {

using namespace ni_math;

constexpr unsigned kNoEdge = 0xFFFFFFFF;
constexpr unsigned kMostSteps = 1000;

struct EdgeRef {  // src: SHAPE
    BSNavmesh* mesh;          // 00
    unsigned short triangle;  // 08
    unsigned _pad_C;
    unsigned edge;            // 10
};
struct Location {  // BSNavmeshTriangleEdgeInfo with a place  src: SHAPE
    BSNavmesh* mesh;          // 00
    unsigned short triangle;  // 08
    unsigned _pad_C;
    unsigned edge;            // 10  the one the line goes through, or kNoEdge
    unsigned _pad_14;
    Point3 position;          // 18
};
static_assert(sizeof(Location) == 0x28, "location layout");
struct Line {  // src: SHAPE
    const Location* start;
    const Point3* target;
};

struct MeshView {  // the parts of a BSNavmesh used here  src: SHAPE
    unsigned char _pad_0[0x10];
    const Point3* vertices;      // 10
    unsigned char _pad_18[0x10];
    const struct Triangle* triangles;  // 28
    unsigned char _pad_30[0x10];
    const struct EdgeExtra* edgeExtras;  // 40
    unsigned long long unk48;
    unsigned edgeExtraCount;     // 50
};
struct Triangle {  // src: SHAPE
    unsigned short vertices[3];  // 00
    unsigned short edges[3];     // 06  the triangle behind, or a number in edgeExtras
    unsigned flags;              // 0C  bits 0 to 2: that edge has an entry in edgeExtras
};
struct EdgeExtra {
    unsigned type;
    unsigned unk04[2];
};
static_assert(sizeof(Triangle) == 0x10 && sizeof(EdgeExtra) == 0xC, "navmesh triangle layout");

}  // namespace navwalk

extern "C" unsigned CombatNavmeshSearchT_TestTriangleEdgeCrossing(BSNavmesh* mesh, unsigned short triangle, unsigned edge, const ni_math::Point3* from, const ni_math::Point3* to, ni_math::Point3* place,
                                  bool* isFromOnCorner, bool* isToOnCorner);                       // the edge where the line leaves the triangle
extern "C" bool BSNavmesh_GetMatchingEdge_e0100(const void* edge, navwalk::EdgeRef* other);  // 1411e0100: BSNavmesh::GetMatchingEdge
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(BSNavmesh* mesh, unsigned short triangle, unsigned edge, ni_math::Point3* first, ni_math::Point3* second);  // 1411df7f0: BSNavmesh::GetEdgeVertices
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(const ni_math::Point3* a, const ni_math::Point3* b, const ni_math::Point3* c, const ni_math::Point3* d, float* part);  // 1411fb290: where two lines cross
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* mesh, unsigned short triangle, ni_math::Point3* place, float* height);  // 1411e3a50: the height of the mesh at a place

namespace navwalk {

// A little way towards the middle of a triangle, away from its corners.
__forceinline Point3 Nudged(const Point3& point, const BSNavmesh* mesh, unsigned short triangle) {
    const MeshView* view = (const MeshView*)mesh;
    const unsigned short* corners = view->triangles[triangle].vertices;
    const Point3 middle = (view->vertices[corners[1]] + view->vertices[corners[0]] + view->vertices[corners[2]]) * 0.333333f;
    return (middle - point) * 0.01f + point;
}

__forceinline const EdgeExtra* FindExtra(const Location& edge) {
    const MeshView* view = (const MeshView*)edge.mesh;
    if (edge.edge > 2)
        return nullptr;
    const Triangle& triangle = view->triangles[edge.triangle];
    if (!(triangle.flags >> edge.edge & 1) || triangle.edges[edge.edge] >= view->edgeExtraCount)
        return nullptr;
    return &view->edgeExtras[triangle.edges[edge.edge]];
}

// Walks until the target is reached, there is nothing behind an edge, or isAllowed(edge, other, extra) says no.
// The result is the last triangle; true if the line ends in it.
template <class IsAllowed> __forceinline bool Walk(const Line& line, Location* result, IsAllowed isAllowed) {
    const Location& start = *line.start;
    if (!start.mesh)
        return false;
    bool isOpen = true;
    Point3 from = start.position;
    Point3 to = *line.target;
    Location current = start;
    for (unsigned steps = 1;; ++steps) {
        bool isToOnCorner = false;
        bool isFromOnCorner = false;
        current.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(current.mesh, current.triangle, current.edge, &from, &to, &current.position, &isFromOnCorner, &isToOnCorner);
        if (isFromOnCorner) {
            from = Nudged(from, current.mesh, current.triangle);
            current.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(current.mesh, current.triangle, current.edge, &from, &to, &current.position, &isFromOnCorner, &isToOnCorner);
        }
        if (current.edge == kNoEdge)
            break;
        isOpen = steps < kMostSteps;
        if (!isOpen)
            break;
        const EdgeExtra* extra = FindExtra(current);
        EdgeRef other;
        isOpen = BSNavmesh_GetMatchingEdge_e0100(&current, &other) && isAllowed(&current, &other, extra);
        if (!isOpen)
            break;
        if (extra) {
            // The other side belongs to another mesh or to a door: the edges need not fit.
            Point3 first = { 0.0f, 0.0f, 0.0f };
            Point3 second = { 0.0f, 0.0f, 0.0f };
            isOpen = BSNavmesh_GetEdgeVertices_df7f0(other.mesh, other.triangle, other.edge, &first, &second);
            if (!isOpen)
                break;
            float part = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&first, &second, &from, &to, &part);
            if (part > 1.0f)
                part = 1.0f;
            else if (part < 0.0f)
                part = 0.0f;
            const Point3 way = second - first;
            from = Nudged(way * part + first, other.mesh, other.triangle);
            if ((to.y - from.y) * way.x - (to.x - from.x) * way.y <= 0.0f)
                to = from;
        }
        if (isToOnCorner)
            to = Nudged(to, other.mesh, other.triangle);
        current.edge = other.edge;
        current.mesh = other.mesh;
        current.triangle = other.triangle;
        if (current.edge == kNoEdge)
            break;
    }
    result->mesh = current.mesh;
    result->edge = current.edge;
    result->triangle = current.triangle;
    result->position = current.position;
    if (isOpen) {
        float height = to.z;
        result->edge = kNoEdge;
        BSNavmesh_ComputeTriangleZForLocation(result->mesh, result->triangle, &to, &height);
        result->position = { to.x, to.y, height };
    }
    return isOpen;
}

}  // namespace navwalk
