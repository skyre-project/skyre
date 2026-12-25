// name: GetSquaredConeDistance  // src: GUESS (confidence: high) (the shape is an axis with a radius at each end; sub_1405690c0 and sub_1405690f0 compare it with the square of a sphere's radius)
// The square of the distance from a point to a cone with its tip cut off; 0 inside.
#include "ni_math.h"

using ni_math::Point3;

namespace {
struct Segment {  // src: SHAPE
    Point3 start;
    Point3 way;                         // 0C
    float squaredLength;                // 18  of way
};
struct Cone {  // src: SHAPE
    unsigned unk00;
    Segment axis;                       // 04
    float startRadius;                  // 20
    float endRadius;                    // 24
};
static_assert(sizeof(Cone) == 0x28, "cone layout");

__forceinline Segment Between(const Point3& from, const Point3& to) {
    using namespace ni_math;
    const Point3 way = to - from;
    return {from, way, way.y * way.y + way.x * way.x + way.z * way.z};
}
}

extern "C" float GetSquaredDistancePointToRay(const Segment* segment, const Point3* point);  // 1405655d0: the square of the distance

extern "C" float sub_140566020(const Cone* cone, const Point3* point) {
    using namespace ni_math;
    const Point3& start = cone->axis.start;
    const Point3& way = cone->axis.way;
    const Point3 toPoint = *point - start;
    const float along = way.x * toPoint.x + way.y * toPoint.y + way.z * toPoint.z;
    const float inverse = 1.0f / cone->axis.squaredLength;
    const float part = inverse * along;  // 0 at the start of the axis, 1 at its end
    if (part >= 0.0f && part <= 1.0f) {
        const float radius = (cone->endRadius - cone->startRadius) * part + cone->startRadius;
        if (toPoint.y * toPoint.y + toPoint.x * toPoint.x + toPoint.z * toPoint.z - along * along * inverse < radius * radius)
            return 0.0f;
    }
    const Point3 end = way + start;

    // The edge of the side that faces the point.
    Point3 outwards = *point - (way * part + start);
    const float length = Sqrt(outwards.y * outwards.y + outwards.x * outwards.x + outwards.z * outwards.z);
    outwards = length > 1e-6f ? outwards * (1.0f / length) : Point3{0.0f, 0.0f, 0.0f};
    const Point3 startRim = outwards * cone->startRadius + start;
    const Point3 endRim = outwards * cone->endRadius + end;
    const Segment side = Between(startRim, endRim);
    float distance = GetSquaredDistancePointToRay(&side, point);

    // Past an end its cap may be nearer.
    if (part < 0.0f && cone->startRadius > 0.0f) {
        const Segment cap = Between(start, startRim);
        const float capDistance = GetSquaredDistancePointToRay(&cap, point);
        distance = capDistance < distance ? capDistance : distance;
    } else if (part > 1.0f && cone->endRadius > 0.0f) {
        const Segment cap = Between(end, endRim);
        const float capDistance = GetSquaredDistancePointToRay(&cap, point);
        distance = capDistance <= distance ? capDistance : distance;
    }
    return distance;
}
