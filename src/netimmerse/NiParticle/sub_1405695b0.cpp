// name: GJKDoSimplex  // src: GUESS (confidence: medium) (3D GJK simplex update; reduces tetrahedron/triangle/edge, sets new search direction, returns enclose)
// sub_1405695b0: one step of the GJK method, which finds out whether two bodies overlap: of a simplex (2 to 4 points of the difference of the bodies, the
// newest one last) only the corner, edge or side stays that is nearest to the origin. `direction` then tells where to look for the next point. 1 if the
// origin is inside, so the bodies overlap.
// locals: src: GUESS (confidence: high) (named from their use)
#include "ni_math.h"
#include "types/Struct_1405695b0.h"

extern "C" void RemoveRange_6f980(Struct_1405695b0* simplex, unsigned keep, unsigned flag);  // 14056f980: first, count

namespace {

using namespace ni_math;

// At a right angle to the edge, towards the origin.
__forceinline Point3 TowardsOrigin(const Point3& edge, const Point3& toOrigin) { return Cross(Cross(edge, toOrigin), edge); }

__forceinline Point3 NearestToEdge(Struct_1405695b0* simplex, const Point3& edge, const Point3& toOrigin) {
    if (Dot(toOrigin, edge) > 0.0f) return TowardsOrigin(edge, toOrigin);
    RemoveRange_6f980(simplex, 0, 1);  // the newest point itself is nearest
    return toOrigin;
}

__forceinline Point3 NearestToTriangle(Struct_1405695b0* simplex, Point3* points, const Point3& a, const Point3& b, const Point3& toOrigin) {
    const Point3 normal = Cross(a, b);
    const bool isBesideB = Dot(Cross(normal, b), toOrigin) > 0.0f;
    if (isBesideB && Dot(toOrigin, b) > 0.0f) {
        RemoveRange_6f980(simplex, 1, 1);
        return TowardsOrigin(b, toOrigin);
    }
    if (isBesideB || Dot(Cross(a, normal), toOrigin) > 0.0f) {
        const bool isAtA = Dot(toOrigin, a) > 0.0f;
        const Point3 direction = isAtA ? TowardsOrigin(a, toOrigin) : toOrigin;
        RemoveRange_6f980(simplex, 0, isAtA ? 1 : 2);
        return direction;
    }
    if (Dot(toOrigin, normal) > 0.0f) return normal;
    const Point3 first = points[1];  // seen from the other side
    points[1] = points[0];
    points[0] = first;
    return -normal;
}

}  // namespace

extern "C" char sub_1405695b0(Struct_1405695b0* simplex /* src: GUESS (high) */, float* direction /* src: GUESS (high) */) {
    Point3* const points = (Point3*)simplex->unk08;
    const int count = simplex->pointCount;
    const Point3 newest = points[count - 1], toOrigin = -newest;
    Point3& result = *(Point3*)direction;
    if (count == 2) {
        result = NearestToEdge(simplex, points[0] - newest, toOrigin);
        return 0;
    }
    if (count == 3) {
        result = NearestToTriangle(simplex, points, points[1] - newest, points[0] - newest, toOrigin);
        return 0;
    }
    // A side that the origin is outside of goes on as a triangle.
    const Point3 a = points[0] - newest, b = points[1] - newest, c = points[2] - newest;
    const Point3 besideBC = Cross(c, b), besideAB = Cross(b, a), besideAC = Cross(a, c);
    unsigned farPoint;
    Point3 outside;
    if (Dot(toOrigin, besideBC) > 0.0f) {
        farPoint = 0;
        outside = besideBC;
    } else if (Dot(toOrigin, besideAB) > 0.0f) {
        farPoint = 2;
        outside = besideAB;
    } else if (Dot(toOrigin, besideAC) > 0.0f) {
        farPoint = 1;
        outside = besideAC;
    } else {
        return 1;
    }
    RemoveRange_6f980(simplex, farPoint, 1);
    result = outside;
    return sub_1405695b0(simplex, direction);
}
