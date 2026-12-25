// name: BSPathing::CheckArc  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2028, here 1775)
// Walks along an arc on the navmesh. True if its end can be reached; else tells where the way ends.
#include "game_memory.h"
#include "nav_mesh_arc.h"

using namespace navarc;

namespace {
constexpr unsigned kNavmeshTag = 0x4B;
constexpr unsigned short kNoTriangle = 0xFFFF;

struct Arc {  // src: SHAPE
    turn::Point begin, end;             // 00
    int isClockwise;                    // 10
};
struct Place {  // CombatNavmeshSearchLocation  src: SHAPE
    BSNavmesh* mesh;                    // 00
    unsigned short triangle;            // 08
    unsigned _pad_C;
    Point3 position;  // 10
};

__forceinline Point3 OnCircle(const Circle& circle, const turn::Point& direction) {
    return {direction.x * circle.radius + circle.center.x, direction.y * circle.radius + circle.center.y, circle.center.z};
}
__forceinline Point3 OnMesh(BSNavmesh* mesh, unsigned short triangle, const Circle& circle, const turn::Point& direction) {
    Point3 place = OnCircle(circle, direction);
    float height = place.z;
    BSNavmesh_ComputeTriangleZForLocation(mesh, triangle, &place, &height);
    return {place.x, place.y, height};
}
// The end of the arc must not lie at a place where the walk looks for it: turns it on by one degree until it does not.
__forceinline void MoveEndFrom(Arc& arc, const turn::Point& place) {
    constexpr float kSine = 0.0174524058f, kCosine = 0.99984771f;
    while (IsNear(place, arc.end)) {
        const turn::Point end = arc.end;
        if (arc.isClockwise)
            arc.end = {end.x * kCosine + end.y * kSine, end.y * kCosine - end.x * kSine};
        else
            arc.end = {end.x * kCosine - end.y * kSine, end.y * kCosine + end.x * kSine};
    }
}
__forceinline bool IsPastEnd(const Arc& arc, const turn::Point& place) {
    const turn::Point& from = arc.isClockwise ? arc.end : arc.begin;
    const turn::Point& to = arc.isClockwise ? arc.begin : arc.end;
    return turn::IsLarger(turn::Turn(from, place), turn::Turn(from, to));
}
}

extern "C" void BSNavmesh_FindSphereIntersectingEdge(const BSNavmesh* mesh, Crossing* crossing, unsigned short triangle, const turn::Point* begin, int isClockwise, Circle* circle);  // 1411e5b60
extern "C" void BSNavmesh_FindNextSphereIntersectingEdge(const BSNavmesh* mesh, Crossing* crossing, unsigned short triangle, int edge, const turn::Point* entry, int isClockwise, Circle* circle);  // 1411e5860

extern "C" bool sub_1411bc8b0(void* /*self*/, BSNavmesh* mesh, unsigned short triangle, int edge, Circle* circle, const Arc* wanted, navwalk::Location* border,
                              Place* end) {
    const game::AllocationTag tag(kNavmeshTag);
    if (!mesh || triangle == kNoTriangle)
        return false;
    Arc arc = *wanted;
    MoveEndFrom(arc, arc.begin);
    const auto finish = [&](BSNavmesh* lastMesh, unsigned short lastTriangle) {
        if (end) {
            end->mesh = lastMesh;
            end->triangle = lastTriangle;
            end->position = OnMesh(lastMesh, lastTriangle, *circle, arc.end);
        }
        return true;
    };

    Crossing first;
    BSNavmesh_FindSphereIntersectingEdge(mesh, &first, triangle, &arc.begin, arc.isClockwise, circle);
    if (!first.isFound)
        return finish(mesh, triangle);
    // An arc that begins on the side where it leaves crosses it at once.
    bool isAtBegin = IsNear(first.at, arc.begin) && edge == first.edge;
    MoveEndFrom(arc, first.at);
    navwalk::Location current;
    current.mesh = mesh;
    current.triangle = triangle;
    current.edge = first.edge;
    turn::Point place = first.at;
    bool hasLeftFirst = false;
    for (;;) {
        if (!isAtBegin && IsPastEnd(arc, place))
            return finish(current.mesh, current.triangle);
        isAtBegin = false;
        navwalk::EdgeRef other;
        if (!BSNavmesh_GetMatchingEdge_e0100(&current, &other)) {
            if (border) {
                border->mesh = current.mesh;
                border->triangle = current.triangle;
                border->edge = current.edge;
                border->position = OnMesh(current.mesh, current.triangle, *circle, place);
            }
            return false;
        }
        if (other.mesh != current.mesh) {
            Crossing entry;
            BSNavmesh_FindSphereIntersectingEdge(other.mesh, &entry, other.triangle, &place, arc.isClockwise, circle);
            place = entry.at;
        }
        current.mesh = other.mesh;
        current.triangle = other.triangle;
        current.edge = other.edge;
        Crossing next;
        BSNavmesh_FindNextSphereIntersectingEdge(current.mesh, &next, current.triangle, (int)current.edge, &place, arc.isClockwise, circle);
        current.edge = next.edge;
        place = next.at;
        if (!IsNear(place, first.at))
            hasLeftFirst = true;
        else if (hasLeftFirst)  // all the way round
            return finish(current.mesh, current.triangle);
        MoveEndFrom(arc, place);
    }
}
