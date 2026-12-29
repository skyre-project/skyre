// name: hkpCollideTriangleUtil::closestPointTriangle  // src: LE_MAP (?closestPointTriangle@hkpCollideTriangleUtil@@SA?AW4ClosestPointTriangleStatus@1@ABVhkVector4@@PBV3@ABUClosestPointTriangleCache@1@AAUClosestPointTriangleResult@1@PAUhkpFeatureOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// The point of a triangle that is closest to another point, as the direction from it and the distance. Returns 0 if that is inside
// the triangle, 1 if on an edge or a corner. `feature` may be null.
#include <stddef.h>
#include "havok_sphere_agents.h"
#include "global_names.h"

using namespace hksimd;

namespace {
enum FeatureType : unsigned char { kNone = 0,
                                   kVertex = 1,
                                   kEdge = 2,
                                   kTriangle = 3 };
struct Feature {  // the part of the triangle that is nearest
    FeatureType type;                   // 00
    unsigned char pad1;                 // 01
    unsigned short index[3];            // 02  of its corners
};
static_assert(offsetof(Feature, index) == 2 && sizeof(Feature) == 8, "Feature layout");

enum Status { kInside = 0,
              kOnBorder = 1 };  // hkpCollideTriangleUtil::ClosestPointTriangleStatus
enum SegmentStatus { kBetween = 0,
                     kAtEnd = 4,
                     kAtStart = 8 };  // where on a line segment a point is

typedef const signed char* CornerTable;
}  // namespace

// What to do, by the corners that the point is not away from (bits 0 to 2): from 0 on, only one corner: try both its edges.
// Below 0: -8 + the corner that is opposite to the nearest edge.
extern "C" const signed char DAT_141a1b1d0[8];
// [i] is the corner before i, [i + 2] the one behind it.
extern "C" const signed char DAT_141a1b1d8[5];

extern "C" int hkLineSegmentUtil_ClosestPointLineSeg(const __m128* point, const clib::hkVector4f* start, const clib::hkVector4f* end, __m128* result);  // 140c01ac0: closestPointLineSeg

static __forceinline void SetVertex(Feature* feature, int corner) {
    feature->type = kVertex;
    feature->index[0] = (unsigned short)corner;
}
// `atEnd`, `atStart`: the corners to report for these.
static __forceinline void SetFeature(Feature* feature, int status, int atEnd, int atStart, int first, int second) {
    if (!feature) return;
    if (status == kAtEnd) {
        SetVertex(feature, atEnd);
    } else if (status == kAtStart) {
        SetVertex(feature, atStart);
    } else {
        feature->type = kEdge;
        feature->index[0] = (unsigned short)first;
        feature->index[1] = (unsigned short)second;
    }
}

static __forceinline void SetResult(havok::ClosestPointTriangleResult* result, __m128 offset, float lengthSquared, float inverseLength) {
    result->direction = Scale(offset, inverseLength);
    result->distance = lengthSquared * inverseLength;
}

extern "C" int sub_140c93a60(const __m128* point, const clib::hkVector4f* vertices, const havok::ClosestPointTriangleCache* cache,
                             havok::ClosestPointTriangleResult* result, void* featureOut) {
    auto* feature = (Feature*)featureOut;
    if (feature) feature->type = kNone;

    // The weights of the corners, made a little larger so that the border belongs to the inside.
    const __m128 toB = _mm_sub_ps(Vec(vertices[1]), *point);
    const __m128 ba = _mm_sub_ps(Vec(vertices[0]), Vec(vertices[1]));
    const __m128 bc = _mm_sub_ps(Vec(vertices[2]), Vec(vertices[1]));
    const float alongBa = Dot3(ba, toB);
    const float alongBc = Dot3(bc, toB);
    const float weightA = cache->inverseBaBc * alongBc - alongBa * cache->inverseBcBc;
    const float weightC = cache->inverseBaBc * alongBa - alongBc * cache->inverseBaBa;
    const __m128 weights = _mm_set_ps(0.001f, weightC + 0.001f, (1.001f - weightA) - weightC, weightA + 0.001f);
    const int positive = _mm_movemask_ps(_mm_cmplt_ps(_mm_setzero_ps(), weights)) & 7;

    if (positive == 7) {
        const __m128 normal = Scale(Cross(ba, bc), cache->inverseLength);
        const float height = Dot3(toB, normal);
        const bool isBelow = height > 0.0f;
        result->direction = isBelow ? Negate(normal) : normal;
        result->distance = isBelow ? height : -height;
        if (feature) *feature = {kTriangle, feature->pad1, {0, 1, 2}};
        return kInside;
    }

    const CornerTable before = hkpCollideTriangleUtil_vertexToEdgeLut, after = hkpCollideTriangleUtil_vertexToEdgeLut + 2;
    const int action = DAT_141a1b1d0[positive];
    if (action < 0) {
        const int opposite = action + 8;
        const int start = after[opposite], end = before[opposite];
        __m128 onEdge;
        const int status = hkLineSegmentUtil_ClosestPointLineSeg(point, &vertices[start], &vertices[end], &onEdge);
        SetFeature(feature, status, end, start, end, start);
        const __m128 offset = _mm_sub_ps(*point, onEdge);
        const float lengthSquared = Dot3(offset, offset);
        SetResult(result, offset, lengthSquared, FastReciprocalSqrt(lengthSquared));
        return kOnBorder;
    }

    const int corner = action;
    __m128 onNext, onPrevious;
    const int statusNext = hkLineSegmentUtil_ClosestPointLineSeg(point, &vertices[corner], &vertices[after[corner]], &onNext);
    const int statusPrevious = hkLineSegmentUtil_ClosestPointLineSeg(point, &vertices[before[corner]], &vertices[corner], &onPrevious);
    const __m128 offsetNext = _mm_sub_ps(*point, onNext);
    const __m128 offsetPrevious = _mm_sub_ps(*point, onPrevious);
    const float squaredNext = Dot3(offsetNext, offsetNext);
    const float squaredPrevious = Dot3(offsetPrevious, offsetPrevious);
    if (squaredNext >= squaredPrevious) {
        SetFeature(feature, statusPrevious, corner, before[corner], corner, before[corner]);
        SetResult(result, offsetPrevious, squaredPrevious, 1.0f / Sqrt(squaredPrevious));
    } else {
        // Retail has the two corners the wrong way round here: the edge starts at `corner`.
        SetFeature(feature, statusNext, corner, after[corner], corner, after[corner]);
        SetResult(result, offsetNext, squaredNext, 1.0f / Sqrt(squaredNext));
    }
    return kOnBorder;
}
