// name: CombatNavmeshSearch::WalkStraightAcrossNavmesh  // src: GUESS (confidence: medium) (steps triangle-to-triangle toward target, filters by flag bits, outputs final navmesh state)
// Walks from a place on the navmesh straight towards a point, triangle by triangle, and tells whether one can get there. The
// place that was reached goes to `end`.
#include "types/BSNavmesh.h"
struct BSNavmesh;

// Opaque_14120c9e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120c9e0_unused;

namespace {

constexpr int kNoEdge = -1;

struct Triangle {
    BSNavmesh* mesh;                    // 00
    unsigned short index;               // 08
    int _pad_0C;
    int edge;  // 10  the edge through which one came in
    __forceinline const clib::BSNavmeshTriangle* Get() const { return mesh->triangles.items + index; }
};

struct Place : Triangle {
    clib::NiPoint3 position;  // 18
};
static_assert(sizeof(Place) == 0x28, "place layout");

struct Way {
    const Place* start;
    const clib::NiPoint3* target;
};

struct Walker {
    bool isLarge;
    bool canSwim;
    bool canWalk;
};

enum TriangleFlags : unsigned {
    kNoLargeCreatures = 0x010,
    kWater = 0x200,
};

constexpr unsigned kLedgeUp = 1;  // BSNavmeshEdgeExtraInfo::type
constexpr int kNumEdges = 3;
constexpr unsigned kMaxSteps = 1000;

}  // namespace

// Finds the edge through which the line from `from` to `to` leaves the triangle, or kNoEdge if it ends there.
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(BSNavmesh* mesh, unsigned short triangle, int edge, void* from, void* to, void* position, void* isStuck, void* endsOnEdge);  // 1411e52c0
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(void* triangle, void* next);  // 1411e0100: the triangle behind the edge
// Where the line from `from` to `to` crosses the edge: 0 is its first end, 1 its second.
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(void* first, void* second, void* from, void* to, void* share);  // 1411fb290
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* mesh, unsigned short triangle, void* position, void* height);  // 1411e3a50

// Moves a point a little towards the middle of a triangle, so that it is safely inside.
static __forceinline void MoveInside(clib::NiPoint3* point, const Triangle& triangle) {
    constexpr float kThird = 0.333333f;
    constexpr float kShare = 0.01f;
    const unsigned short* corners = triangle.Get()->vertices;
    const clib::BSNavmeshVertex* vertices = triangle.mesh->vertices.items;
    const clib::NiPoint3& a = vertices[corners[0]].location;
    const clib::NiPoint3& b = vertices[corners[1]].location;
    const clib::NiPoint3& c = vertices[corners[2]].location;
    point->x += (((a.x + b.x) + c.x) * kThird - point->x) * kShare;
    point->y += (((a.y + b.y) + c.y) * kThird - point->y) * kShare;
    point->z += (((a.z + b.z) + c.z) * kThird - point->z) * kShare;
}

// What lies behind an edge that does not simply lead to the next triangle of the same mesh; else null.
static __forceinline const clib::BSNavmeshEdgeExtraInfo* GetExtraInfo(const Triangle& triangle) {
    if ((unsigned)triangle.edge >= kNumEdges)
        return nullptr;
    const clib::BSNavmeshTriangle* data = triangle.Get();
    if (((data->triangleFlags >> triangle.edge) & 1) == 0)
        return nullptr;
    unsigned index = data->triangles[triangle.edge];
    const auto& infos = triangle.mesh->extraEdgeInfo;
    return index < infos.size ? infos.items + index : nullptr;
}

static __forceinline bool CanEnter(const Walker* walker, unsigned triangleFlags) {
    if (walker->isLarge && (triangleFlags & kNoLargeCreatures))
        return false;
    return (triangleFlags & kWater) ? walker->canSwim : walker->canWalk;
}

// Goes on at the other side of a ledge or of the border between two meshes, where the edges need not fit together.
static __forceinline bool CrossGap(const Triangle& next, clib::NiPoint3* from, clib::NiPoint3* to) {
    clib::NiPoint3 first = {0.0f, 0.0f, 0.0f};
    clib::NiPoint3 second = {0.0f, 0.0f, 0.0f};
    if (!next.mesh->GetEdgeVertices(next.index, next.edge, &first, &second))
        return false;
    float share = 0.5f;
    BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&first, &second, from, to, &share);
    if (share > 1.0f)
        share = 1.0f;
    else if (share < 0.0f)
        share = 0.0f;
    from->x = (second.x - first.x) * share + first.x;
    from->y = (second.y - first.y) * share + first.y;
    from->z = (second.z - first.z) * share + first.z;
    MoveInside(from, next);
    bool isBehind = (to->y - from->y) * (second.x - first.x) - (to->x - from->x) * (second.y - first.y) <= 0.0f;
    if (isBehind)
        *to = *from;
    return true;
}

extern "C" bool sub_14120c9e0(const Way* way, Opaque_14120c9e0_unused* unused, const Walker* walker, Place* end) {
    const Place* start = way->start;
    if (!start->mesh)
        return false;
    clib::NiPoint3 from = start->position;
    clib::NiPoint3 to = *way->target;
    Place here;
    here.mesh = start->mesh;
    here.index = start->index;
    here.edge = start->edge;
    here.position = start->position;

    bool isFound = true;
    for (unsigned steps = 1;; ++steps) {
        bool endsOnEdge = false;
        bool isStuck = false;
        here.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(here.mesh, here.index, here.edge, &from, &to, &here.position, &isStuck, &endsOnEdge);
        if (isStuck) {
            MoveInside(&from, here);
            here.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(here.mesh, here.index, here.edge, &from, &to, &here.position, &isStuck, &endsOnEdge);
        }
        if (here.edge == kNoEdge)
            break;
        isFound = false;
        if (steps >= kMaxSteps)
            break;

        const clib::BSNavmeshEdgeExtraInfo* extraInfo = GetExtraInfo(here);
        Triangle next;
        if (!BSNavmesh_GetMatchingEdge_e0100(&here, &next))
            break;
        const clib::BSNavmeshTriangle* nextData = next.Get();
        if (!nextData || (extraInfo && extraInfo->type == kLedgeUp) || !CanEnter(walker, nextData->triangleFlags))
            break;
        if (extraInfo && !CrossGap(next, &from, &to))
            break;
        isFound = true;
        if (endsOnEdge)
            MoveInside(&to, next);
        static_cast<Triangle&>(here) = next;
        if (here.edge == kNoEdge)
            break;
    }

    end->mesh = here.mesh;
    end->edge = here.edge;
    end->index = here.index;
    end->position = here.position;
    if (isFound) {
        float height = to.z;
        end->edge = kNoEdge;
        BSNavmesh_ComputeTriangleZForLocation(end->mesh, end->index, &to, &height);
        end->position.x = to.x;
        end->position.y = to.y;
        end->position.z = height;
    }
    return isFound;
}
