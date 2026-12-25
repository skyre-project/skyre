// name: GetSquaredDistance  // src: GUESS (confidence: high) (between a segment and a parallelogram; sub_140569010 compares it with the square of a radius)
// The square of the shortest distance between a flat piece with four corners and a line segment; 0 if they cross.
#include <float.h>
#include "ni_math.h"

using namespace ni_math;

namespace {
struct Segment {  // src: SHAPE
    Point3 start;                       // 00
    Point3 way;                         // 0C
    float squaredLength;                // 18  of way
};
struct Parallelogram {  // src: SHAPE
    Segment side;                       // 00
    Point3 otherWay;                    // 1C
};
static_assert(sizeof(Parallelogram) == 0x28, "parallelogram layout");

__forceinline float Product(const Point3& a, const Point3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline Point3 UnitCross(const Point3& a, const Point3& b) {
    const Point3 cross = Cross(a, b);
    const float length = Sqrt(Product(cross, cross));
    return length > 1e-6f ? cross * (1.0f / length) : Point3{0.0f, 0.0f, 0.0f};
}
__forceinline float Smaller(float a, float b) { return a < b ? a : b; }
constexpr float kNear = 1e-4f;
}

extern "C" void UnitCross_6f9e0(const Point3* a, Point3* cross, const Point3* b);  // 14056f9e0: the unit vector across both
extern "C" float GetSquaredSegmentDistance(const Segment* a, const Segment* b);  // 1405656d0: the squared distance of two segments

extern "C" float sub_1405658f0(const Parallelogram* piece, const Segment* segment) {
    const Point3& corner = piece->side.start;
    const Point3& sideU = piece->side.way;
    const Point3& sideV = piece->otherWay;
    const Point3 start = segment->start - corner;
    Point3 normal;
    UnitCross_6f9e0(&sideU, &normal, &sideV);
    // Along each the piece reaches from 0 to a width.
    const Point3 acrossU = UnitCross(normal, sideU);
    const Point3 acrossV = UnitCross(sideV, normal);
    const float widthU = Product(acrossU, sideV);
    const float widthV = Product(acrossV, sideU);

    const float startHeight = Product(start, normal);
    const float wayHeight = Product(normal, segment->way);
    if ((wayHeight < 0.0f ? -wayHeight : wayHeight) > kNear) {
        const float part = startHeight / wayHeight;
        if (part <= 0.0f && part >= -1.0f) {
            const Point3 hit = segment->way * -part + start;
            const float u = Product(hit, acrossU);
            const float v = Product(hit, acrossV);
            if (u >= 0.0f && u <= widthU && v >= 0.0f && v <= widthV)
                return 0.0f;
        }
    }

    const Point3 end = start + segment->way;
    const float startU = Product(start, acrossU), startV = Product(start, acrossV);
    const float endU = Product(end, acrossU), endV = Product(end, acrossV);
    const bool isStartOver = startU >= 0.0f && startV >= 0.0f && widthU >= startU && widthV >= startV;
    const bool isEndOver = endU >= 0.0f && endV >= 0.0f && widthU >= endU && widthV >= endV;
    const float endHeight = Product(end, normal);
    if (isStartOver && isEndOver) {
        const float startDistance = startHeight < 0.0f ? -startHeight : startHeight;
        const float endDistance = endHeight < 0.0f ? -endHeight : endHeight;
        return startDistance < endDistance ? startHeight * startHeight : endHeight * endHeight;
    }
    float distance = FLT_MAX;
    if (isStartOver)
        distance = startHeight * startHeight;
    else if (isEndOver)
        distance = endHeight * endHeight;

    // An end beside the piece: a side may be nearer.
    if (startU < kNear || endU < kNear)
        distance = Smaller(GetSquaredSegmentDistance(&piece->side, segment), distance);
    if (startV < kNear || endV < kNear) {
        const Segment side = {corner, sideV, Product(sideV, sideV)};
        distance = Smaller(GetSquaredSegmentDistance(&side, segment), distance);
    }
    if (widthU - startU < kNear || widthU - endU < kNear) {
        const Segment side = {corner + sideV, sideU, Product(sideU, sideU)};
        distance = Smaller(GetSquaredSegmentDistance(&side, segment), distance);
    }
    if (widthV - startV < kNear || widthV - endV < kNear) {
        const Segment side = {corner + sideU, sideV, Product(sideV, sideV)};
        distance = Smaller(GetSquaredSegmentDistance(&side, segment), distance);
    }
    return distance;
}
