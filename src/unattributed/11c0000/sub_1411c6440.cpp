// name: PathSmoother::ComputeTangentLengths  // src: GUESS (confidence: medium) (sub_1411c74c0 calls it for every two neighbours of a path)
// Chooses how long the tangents at two neighbouring points of a path are. A length that is set already stays the same or gets shorter.
#include <float.h>
#include "ni_math.h"
#include "global_names.h"  // global names

using namespace ni_math;

namespace {
struct PathPoint {  // src: SHAPE
    void* mesh;                         // 00
    unsigned short triangle;            // 08
    unsigned _pad_C;
    Point3 position;  // 10
    unsigned unk1C;
    Point3 tangent;                     // 20  a unit vector, or zero
    float length;                       // 2C  FLT_MAX: not chosen yet
};
static_assert(sizeof(PathPoint) == 0x30, "path point layout");

__forceinline float Product(const Point3& a, const Point3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline float NotNegative(float value) { return value > 0.0f ? value : 0.0f; }
__forceinline float Smaller(float a, float b) { return a < b ? a : b; }

// A length for one end, at most that of the other, when the other end's tangent, whose control point lies `other` along the way, is set.
__forceinline float LengthForOtherSet(float along, float squaredWay, float other) {
    if (along > 0.010000001f && squaredWay > other)
        return (squaredWay - other) * 3.0f / along;
    return NotNegative(along * 3.0f);
}
}

extern "C" const Point3 DAT_14331c458;  // NiPoint3::ZERO
extern "C" void PathSmoother_FitTangents(void* self, const PathPoint* a, const Point3* directionA, float lengthA, const PathPoint* b, const Point3* directionB, float lengthB,
                                         float* resultA, float* resultB);

extern "C" void sub_1411c6440(void* self, PathPoint* a, PathPoint* b) {
    if (a->tangent == NiPoint3_ZERO && b->tangent == NiPoint3_ZERO)
        return;
    const Point3 back = -b->tangent;
    const bool isASet = a->length != FLT_MAX;
    const bool isBSet = b->length != FLT_MAX;
    Point3 armA = a->tangent, armB = back;
    Point3 controlA = a->position, controlB = b->position;
    if (isASet) {
        armA = armA * (a->length * 0.3333f);
        controlA = armA + controlA;
    }
    if (isBSet) {
        armB = armB * (b->length * 0.3333f);
        controlB = armB + controlB;
    }
    const Point3 way = b->position - a->position;
    const bool isForward = Product(controlB - controlA, way) > 0.0f;  // else a tangent that is set is too long
    float unused = 0.0f;
    if (isForward && isASet && isBSet) {
        PathSmoother_FitTangents(self, a, &a->tangent, a->length, b, &back, b->length, &a->length, &b->length);
    } else if (isForward && isASet) {
        const float length = LengthForOtherSet(Product(way, b->tangent), Product(way, way), Product(way, armA));
        PathSmoother_FitTangents(self, a, &a->tangent, 0.0f, b, &back, Smaller(a->length, length), &unused, &b->length);
    } else if (isForward && isBSet) {
        const float length = LengthForOtherSet(Product(way, a->tangent), Product(way, way), -Product(way, armB));
        PathSmoother_FitTangents(self, a, &a->tangent, Smaller(b->length, length), b, &back, 0.0f, &a->length, &unused);
    } else {
        const float most = Sqrt(Product(way, way));
        const float lengthA = Smaller(NotNegative(Product(way, a->tangent) * 3.0f), most);
        const float lengthB = Smaller(NotNegative(Product(way, b->tangent) * 3.0f), most);
        PathSmoother_FitTangents(self, a, &a->tangent, lengthA, b, &back, lengthB, &a->length, &b->length);
    }
}
