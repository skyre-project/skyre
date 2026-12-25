// name: hkGeomConvexHullBuilder::mergeCollinearHulls  // src: GUESS (confidence: low) (the first step of mergeHulls sub_14111b210, which is done when this returns true)
// Merges two hulls that are only a vertex or an edge each. If all their vertices lie on one line, the result is the longest
// edge between them. Hulls with a face, or vertices that are not on a line, are left to the caller.
#include "havok_geom_hull.h"
#include "havok_simd.h"

extern "C" void hkGeomHull_initializeWithEdge(havok::GeomHull* hull, int a, int b);  // 141117ce0: hkGeomHull::initializeWithEdge

namespace {
constexpr int kEdgesOfLine = 2;  // the two half edges of a hull that is a line
constexpr int kEdgesOfPlane = 3;  // a hull with that many has a face

struct VertexPair {
    int low;
    int high;
};

// The two end points of a line, the smaller index first.
__forceinline VertexPair Ordered(int x, int y) {
    if (y < x)
        return {y, x};
    return {x, y};
}
__forceinline int FirstVertex(const havok::GeomHull* hull) { return hull->edges.items[0].vertex; }
__forceinline int SecondVertex(const havok::GeomHull* hull) { return hull->edges.items[hull->edges.items[0].mirror].vertex; }

__forceinline __m128 Normalized(__m128 v) { return hksimd::Scale(v, hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))); }
__forceinline float LengthSquared(__m128 v) { return hksimd::Dot3(v, v); }

// Retail compares without a look at NaN: an unordered pair counts as equal.
__forceinline bool IsEqual(float x, float y) { return !(x < y) && !(x > y); }
}  // namespace

extern "C" bool* sub_14111bc50(bool* isMerged /* src: GUESS (high) */, float collinearTolerance /* src: GUESS (medium) */,
                               const havok::GeomHull* hullA /* src: GUESS (high) */, const havok::GeomHull* hullB /* src: GUESS (high) */,
                               havok::GeomHull* merged /* src: GUESS (high) */) {
    const __m128* vertices = (const __m128*)hullA->vertexBase;
    if (hullA->edges.size >= kEdgesOfPlane || hullB->edges.size >= kEdgesOfPlane) {
        *isMerged = false;
        return isMerged;
    }

    // two vertices of one hull, then one or two of the other
    VertexPair line;
    int third;
    int fourth = 0;
    bool hasFourth = false;
    if (hullA->edges.size == kEdgesOfLine) {
        line = Ordered(FirstVertex(hullA), SecondVertex(hullA));
        third = FirstVertex(hullB);
        if (hullB->edges.size == kEdgesOfLine) {
            const VertexPair other = Ordered(third, SecondVertex(hullB));
            third = other.low;
            fourth = other.high;
            hasFourth = true;
        }
    } else if (hullB->edges.size == kEdgesOfLine) {
        line = Ordered(FirstVertex(hullA), SecondVertex(hullB));
        third = FirstVertex(hullB);
    } else {
        hkGeomHull_initializeWithEdge(merged, FirstVertex(hullA), FirstVertex(hullB));
        *isMerged = true;
        return isMerged;
    }

    const __m128 low = vertices[line.low];
    const __m128 high = vertices[line.high];
    const __m128 alongLine = _mm_sub_ps(high, low);
    const __m128 toThird = _mm_sub_ps(vertices[third], high);
    const __m128 directionToThird = Normalized(toThird);
    if (LengthSquared(_mm_sub_ps(directionToThird, Normalized(alongLine))) >= collinearTolerance) {
        *isMerged = false;
        return isMerged;
    }
    const float lineLength = LengthSquared(alongLine);
    const float highToThird = LengthSquared(toThird);
    float thirdToLow = LengthSquared(_mm_sub_ps(low, vertices[third]));
    if (hasFourth) {
        const __m128 toFourth = _mm_sub_ps(vertices[fourth], high);
        if (LengthSquared(_mm_sub_ps(directionToThird, Normalized(toFourth))) >= collinearTolerance) {
            *isMerged = false;
            return isMerged;
        }
        if (LengthSquared(toFourth) > highToThird) {
            // the length from `high` stays the one to the old third vertex, in retail too
            third = fourth;
            thirdToLow = LengthSquared(_mm_sub_ps(low, vertices[fourth]));
        }
    }

    const float longest = highToThird > thirdToLow ? highToThird : thirdToLow;
    if (lineLength > longest || IsEqual(lineLength, longest))
        hkGeomHull_initializeWithEdge(merged, line.low, line.high);
    else if (IsEqual(highToThird, longest))
        hkGeomHull_initializeWithEdge(merged, line.high, third);
    else if (IsEqual(thirdToLow, longest))
        hkGeomHull_initializeWithEdge(merged, third, line.low);
    *isMerged = true;
    return isMerged;
}
