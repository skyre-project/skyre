// name: VelocityObstacle::Utilities::AddVerticesForCorner  // src: FO4_PDB (?AddVerticesForCorner@Utilities@VelocityObstacle@@YAXAEBUEdgeData@12@AEBVNiPoint3@@0MAEAV?$BSScrapArray@VNiPoint3@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.5, gap 11.5)
// One corner of the outline around a path: adds the points at a distance from the corner where two parts of the path meet. At
// the inner side that is one point, at the outer side three that go round the corner.
#include <math.h>
#include "array_functor.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {

struct PathEdge {
    clib::NiPoint3 direction;           // 00
    float length;                       // 0C
    float inverseLength;                // 10
    bool isShort;                       // 14  it has no direction: the path ends here
};
static_assert(sizeof(PathEdge) == 0x18, "path edge layout");

struct Vector2 {
    float x, y;
};

using PointArray = clib::BSScrapArray<clib::NiPoint3>;

constexpr float kCos45 = 0.70710677f;
constexpr float kTiny = 6.18172393e-08f;  // kCos45 times the sine of pi, which is not quite 0 in a float
constexpr unsigned kNoIndex = 0xFFFFFFFF;

}  // namespace

extern "C" char DAT_1417efb40[];  // vtable of BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: BSTArrayBase::AddUninitialized

static __forceinline unsigned AddUninitialized(PointArray* points) {
    BSTArrayAllocatorFunctorImage allocator = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, points};
    return BSTArrayBase_AddUninitialized(&points->size, &allocator, points->capacity, sizeof(clib::NiPoint3));
}

static __forceinline void AddPoint(PointArray* points, const clib::NiPoint3* corner, Vector2 offset) {
    clib::NiPoint3 point = {offset.x + corner->x, offset.y + corner->y, corner->z};
    unsigned index = AddUninitialized(points);
    points->items[index] = point;
}

static __forceinline float InverseSqrt(float value) {
    union {
        float number;
        int bits;
    } guess = {value};
    guess.bits = 0x5F3759DF - (guess.bits >> 1);
    return (1.5f - value * 0.5f * guess.number * guess.number) * guess.number;
}

// Which quarter of a circle around a direction another one points to: 0 the one around the direction, then 1, 2, 3 in a circle.
// `left` and `right` are the dot products with the direction turned by 45 degrees to either side.
static __forceinline int Quarter(float left, float right) {
    int quarter = left >= 0.0f ? 0 : 3;
    return right >= 0.0f ? quarter : quarter ^ 1;
}

// Is the turn from a to b less than half a circle?
static __forceinline bool IsInnerSide(Vector2 a, Vector2 b) {
    const Vector2 leftOfA = {a.x * kCos45 - a.y * kCos45, a.x * kCos45 + a.y * kCos45};
    const Vector2 rightOfA = {a.x * kCos45 + a.y * kCos45, a.y * kCos45 - a.x * kCos45};
    const float left = leftOfA.y * b.y + leftOfA.x * b.x;
    const float right = rightOfA.y * b.y + rightOfA.x * b.x;

    // The same for a turned by half a circle. The order of the sums is retail's: the result is used as a limit.
    const float xx = a.x * a.x, xy = a.x * a.y, yy = a.y * a.y;
    const float halfTurnLeft = ((xy * -kTiny - xx * kTiny) - (yy * kCos45 + xy * kCos45)) -
                               ((xy * -kCos45 - yy * -kTiny) - (xx * -kCos45 - xy * -kTiny));
    const float halfTurnRight = ((xy * -kCos45 - yy * -kTiny) - (xy * -kTiny + xx * kCos45)) -
                                ((xy * -kCos45 + yy * kCos45) + (xx * -kTiny + xy * kTiny));

    const int quarter = Quarter(left, right);
    const int halfTurn = Quarter(halfTurnLeft, halfTurnRight);
    if (quarter != halfTurn)
        return quarter < halfTurn;
    bool leftGrows = quarter == 1 || quarter == 2;
    return leftGrows ? left >= halfTurnLeft : !(left > halfTurnLeft);
}

static __forceinline void AddRoundCorner(const clib::NiPoint3* corner, Vector2 a, Vector2 b, float distance, PointArray* points) {
    constexpr float kMinInverse = 0.01f * 0.01f;
    // Half the angle between the two, from the direction halfway.
    float sine = a.y * b.x - a.x * b.y;
    float cosine = a.x * b.x + a.y * b.y + 1.0f;
    float inverse = InverseSqrt(cosine * cosine + sine * sine);
    if (inverse < kMinInverse) {
        cosine = 0.0f;
        sine = 1.0f;
    } else {
        cosine *= inverse;
        sine *= inverse;
    }
    AddPoint(points, corner, {a.x * distance, a.y * distance});
    AddPoint(points, corner, {(b.x * cosine - b.y * sine) * distance, (b.y * cosine + b.x * sine) * distance});
    AddPoint(points, corner, {b.x * distance, b.y * distance});
}

// The point where the two lines beside the path cross; if they are almost parallel, the one beside the corner.
static __forceinline void AddInnerCorner(const clib::NiPoint3* corner, Vector2 a, Vector2 b, float distance, PointArray* points) {
    constexpr float kMinSine = 0.1f;
    Vector2 offset = {a.x * distance, a.y * distance};
    float sine = a.y * b.x - a.x * b.y;
    if (fabsf(sine) > kMinSine) {
        float scale = distance / sine;
        offset.x = (a.y - b.y) * scale;
        offset.y = (b.x - a.x) * scale;
    }
    clib::NiPoint3 point = {offset.x + corner->x, offset.y + corner->y, corner->z};
    unsigned index = AddUninitialized(points);
    if (index != kNoIndex)
        points->items[index] = point;
}

extern "C" void sub_141248a00(const PathEdge* before, const clib::NiPoint3* corner, const PathEdge* after, float distance, PointArray* points) {
    if (before->isShort && after->isShort)
        return;
    // Unit vectors across the two edges, to the side of the outline. At the end of the path one of them points along the other edge.
    Vector2 a, b;
    if (!before->isShort)
        a = {before->inverseLength * before->direction.y, -(before->inverseLength * before->direction.x)};
    if (!after->isShort)
        b = {-(after->inverseLength * after->direction.y), after->inverseLength * after->direction.x};
    if (before->isShort)
        a = {-b.y, b.x};
    if (after->isShort)
        b = {a.y, -a.x};

    if (IsInnerSide(a, b))
        AddInnerCorner(corner, a, b, distance, points);
    else
        AddRoundCorner(corner, a, b, distance, points);
}
