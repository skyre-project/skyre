// name: hkGeomConvexHullBuilder::computePlanes  // src: GUESS (confidence: medium) (called with a finished hkGeomHull and its vertices; fills the plane equations and says whether the hull is flat)
// The planes of a hull: one for each triangle. A flat hull gets planes along its border as well, a hull that is only a line or a
// point a box of six planes. Equal planes are welded at the end.
#include "havok_geom_hull.h"
#include "havok_object.h"
#include "havok_simd.h"

namespace {
struct Tolerances {  // hkGeomConvexHullTolerances, the part used here
    bool postFilter;                    // 00
    bool runConvertToUnitCube;          // 01
    bool accurateButSlow;               // 02
    float weldTolerance;                // 04
    float minSquaredNormalLength;       // 08  // src: GUESS (confidence: medium)
    float unk0C;                        // 0C
    float planeWeldTolerance;           // 10  // src: GUESS (confidence: medium)
    float unk14;                        // 14
    float oppositePlaneTolerance;       // 18  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Tolerances, accurateButSlow) == 0x2, "Tolerances accurateButSlow");
static_assert(offsetof(Tolerances, planeWeldTolerance) == 0x10, "Tolerances planeWeldTolerance");
static_assert(offsetof(Tolerances, oppositePlaneTolerance) == 0x18, "Tolerances oppositePlaneTolerance");

struct TrianglePlane {  // a triangle of the hull and its plane
    __m128 plane;                       // 00
    const havok::GeomEdge* edges[3];    // 10
    unsigned long long unk28;           // 28
};
static_assert(sizeof(TrianglePlane) == 0x30, "TrianglePlane layout");

using Vectors = clib::hkArrayOf<__m128>;
using TrianglePlanes = clib::hkArrayOf<TrianglePlane>;
constexpr int kBoxPlanes = 6;
constexpr float kLargest = 3.40282e38f;  // HK_REAL_MAX
}  // namespace

extern "C" void VertexLessThan();  // 1411197e0: which of two vectors comes first
extern "C" void hkAlgorithm_quickSortRecursive_1fb20(__m128* items, int first, int last, void (*less)());  // 14111fb20: hkAlgorithm::quickSortRecursive
extern "C" void hkGeomConvexHullBuilder_removeDuplicateVertices(float weldTolerance, Vectors* vectors, int* numVectors);  // 141119190: weldXsortedVertices
extern "C" void SortTriangleEdges(TrianglePlane* triangle);  // 141119830
// Whether two edges, one of each of two opposite triangles, lie on the same line.
extern "C" const bool* hkGeomConvexHullBuilder_PlaneAndPoints_findPair(bool* result, const havok::GeomEdge* edges, const havok::GeomEdge* startA, const havok::GeomEdge* startB,
                                                                       const havok::GeomEdge* endA, const havok::GeomEdge* endB, const __m128* planeA, const __m128* planeB);
// Adds the plane through a border edge that has the third vertex on its inner side.
extern "C" void AddBorderPlane(const __m128* plane, const __m128* start, const __m128* end, const __m128* third, Vectors* planes);  // 14111cc90
// The border planes of a flat hull. src: GUESS (confidence: medium)
extern "C" void BuildPlanarConvexHull(const __m128* plane, const __m128* vertices, int numVertices, Vectors* usedVertices, Vectors* planes);  // 14111ee30

namespace {
__forceinline __m128 Normalized(__m128 v) { return hksimd::Scale(v, hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))); }

__forceinline float LengthSquared4(__m128 v) {
    const __m128 squares = _mm_mul_ps(v, v);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x4E), squares);
    return hksimd::X(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));
}

__forceinline void SetW(__m128& v, float w) { ((float*)&v)[3] = w; }

// The plane with this normal through a point.
__forceinline void SetPlane(__m128& plane, __m128 normal, __m128 point) {
    plane = normal;
    SetW(plane, -hksimd::Dot3(point, normal));
}

template <class T>
__forceinline void SetSize(clib::hkArrayOf<T>& array, int size) {
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(T));
    array.size = size;
}
template <class T>
__forceinline T* AddOne(clib::hkArrayOf<T>& array) {
    const int index = array.size;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < index + 1)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, index + 1 < 2 * capacity ? 2 * capacity : index + 1, (int)sizeof(T));
    ++array.size;
    return &array.items[index];
}

__forceinline void SortAndWeld(const Tolerances* tolerances, Vectors* planes) {
    if (planes->size > 1)
        hkAlgorithm_quickSortRecursive_1fb20(planes->items, 0, planes->size - 1, VertexLessThan);
    int numPlanes;
    hkGeomConvexHullBuilder_removeDuplicateVertices(tolerances->planeWeldTolerance, planes, &numPlanes);
}

// The triangle that starts with an edge, if this is its first one and the triangle is not too thin.
__forceinline void AddTriangle(const Tolerances* tolerances, const havok::GeomHull* hull, const havok::GeomEdge* edges, int index, Vectors* planes,
                               TrianglePlanes* triangles) {
    const havok::GeomEdge first = hull->edges.items[index];
    const int secondIndex = first.next;
    const int thirdIndex = edges[secondIndex].next;
    if (index >= secondIndex || index >= thirdIndex)
        return;

    __m128* plane = AddOne(*planes);
    const __m128* vertices = (const __m128*)hull->vertexBase;
    const havok::GeomEdge* second = &edges[secondIndex];
    const havok::GeomEdge* third = &edges[thirdIndex];
    const __m128 vertexA = vertices[first.vertex];
    const __m128 vertexB = vertices[second->vertex];
    const __m128 vertexC = vertices[third->vertex];
    const __m128 ba = Normalized(_mm_sub_ps(vertexA, vertexB));
    const __m128 cb = Normalized(_mm_sub_ps(vertexB, vertexC));
    const __m128 ac = Normalized(_mm_sub_ps(vertexC, vertexA));
    const __m128 normal = _mm_add_ps(_mm_add_ps(hksimd::Cross(cb, ba), hksimd::Cross(ac, cb)), hksimd::Cross(ba, ac));
    *plane = normal;
    if (!(hksimd::Dot3(normal, normal) >= tolerances->minSquaredNormalLength)) {
        SetSize(*planes, planes->size - 1);
        return;
    }
    SetPlane(*plane, Normalized(normal), vertexA);

    TrianglePlane* triangle = AddOne(*triangles);
    triangle->plane = *plane;
    triangle->edges[0] = &hull->edges.items[index];
    triangle->edges[1] = second;
    triangle->edges[2] = third;
    SortTriangleEdges(triangle);
}

// Whether a side of a triangle is on the border that it shares with the triangle on the other side of a flat hull.
struct SideTest {
    const havok::GeomEdge* edges;
    const TrianglePlane& a;
    const TrianglePlane& b;
    __forceinline bool Matches(int startA, int endA, int startB, int endB) const {
        bool result;
        return *hkGeomConvexHullBuilder_PlaneAndPoints_findPair(&result, edges, a.edges[startA], b.edges[startB], a.edges[endA], b.edges[endB], &a.plane, &b.plane);
    }
};

// Adds border planes where two triangles with opposite normals meet.
__forceinline void AddBorderPlanes(const havok::GeomEdge* edges, const __m128* vertices, const TrianglePlane& a, const TrianglePlane& b, bool* isFlat,
                                   Vectors* planes) {
    const SideTest test = {edges, a, b};
    if (test.Matches(0, 1, 0, 1) || test.Matches(0, 1, 0, 2)) {
        *isFlat = true;
        AddBorderPlane(&a.plane, &vertices[a.edges[0]->vertex], &vertices[a.edges[1]->vertex], &vertices[a.edges[2]->vertex], planes);
    }
    if (test.Matches(0, 2, 0, 1) || test.Matches(0, 2, 0, 2)) {
        *isFlat = true;
        AddBorderPlane(&a.plane, &vertices[a.edges[0]->vertex], &vertices[a.edges[2]->vertex], &vertices[a.edges[1]->vertex], planes);
    }
    if (test.Matches(1, 2, 0, 1) || test.Matches(1, 2, 0, 2) || test.Matches(1, 2, 1, 2)) {
        *isFlat = true;
        AddBorderPlane(&a.plane, &vertices[a.edges[1]->vertex], &vertices[a.edges[2]->vertex], &vertices[a.edges[0]->vertex], planes);
    }
}

// A line or a point: two pairs of planes along the line and one across it at each end.
__forceinline void AddBoxPlanes(const havok::GeomHull* hull, Vectors* planes) {
    const __m128* vertices = (const __m128*)hull->vertexBase;
    const havok::GeomEdge* edges = hull->edges.items;
    const __m128 start = vertices[edges[0].vertex];
    const __m128 end = hull->edges.size == 1 ? _mm_add_ps(_mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f), start) : vertices[edges[edges[0].mirror].vertex];
    const __m128 direction = _mm_sub_ps(start, end);

    // the axis that is most across the line
    __m128 axis = _mm_setzero_ps();
    float smallest = kLargest;
    for (int i = 0; i < 3; ++i) {
        alignas(16) float lanes[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        lanes[i] = 1.0f;
        const __m128 candidate = _mm_load_ps(lanes);
        const float along = hksimd::X(hksimd::Abs(_mm_set_ss(hksimd::Dot3(candidate, direction))));
        if (!(along >= smallest)) {
            smallest = along;
            axis = candidate;
        }
    }

    const int first = planes->size;
    SetSize(*planes, first + kBoxPlanes);
    __m128* box = planes->items + first;
    SetPlane(box[0], Normalized(hksimd::Cross(direction, axis)), start);
    SetPlane(box[1], Normalized(hksimd::Cross(direction, box[0])), start);
    SetPlane(box[2], hksimd::Negate(box[0]), start);
    SetPlane(box[3], hksimd::Negate(box[1]), start);
    SetPlane(box[4], Normalized(direction), start);
    SetPlane(box[5], Normalized(hksimd::Negate(box[4])), hull->edges.size == 1 ? start : end);
}
}  // namespace

extern "C" bool* sub_141119ac0(bool* result /* src: GUESS (high) */, const Tolerances* tolerances /* src: GUESS (high) */,
                               const havok::GeomHull* hull /* src: GUESS (high) */, const Vectors* usedVertices /* src: GUESS (high) */,
                               __m128* flatPlane /* src: GUESS (medium) (only set for a flat hull) */, bool* isFlat /* src: GUESS (medium) */,
                               Vectors* planes /* src: GUESS (high) */, TrianglePlanes* triangles /* src: GUESS (high) */) {
    const __m128* vertices = (const __m128*)hull->vertexBase;
    const havok::GeomEdge* edges = hull->edges.items;
    for (int i = 0; i < hull->edges.size; ++i)
        AddTriangle(tolerances, hull, edges, i, planes, triangles);

    // Triangles that face in opposite directions belong to a flat hull.
    *isFlat = false;
    for (int i = 0; i < triangles->size; ++i) {
        for (int j = i + 1; j < triangles->size; ++j) {
            TrianglePlane a = triangles->items[i];
            const TrianglePlane b = triangles->items[j];
            if (LengthSquared4(_mm_add_ps(a.plane, b.plane)) >= tolerances->oppositePlaneTolerance)
                continue;
            float* planeA = (float*)&a.plane;
            const float* planeB = (const float*)&b.plane;
            planeA[0] = -planeB[0];
            planeA[1] = -planeB[1];
            planeA[2] = -planeB[2];
            *isFlat = true;
            AddBorderPlanes(edges, vertices, a, b, isFlat, planes);
        }
    }
    if (*isFlat) {
        const __m128* points = usedVertices->items;
        const __m128 normal = Normalized(hksimd::Cross(_mm_sub_ps(points[0], points[1]), _mm_sub_ps(points[0], points[2])));
        SetPlane(*flatPlane, normal, points[0]);
    }
    SortAndWeld(tolerances, planes);

    if (planes->size < 2)
        AddBoxPlanes(hull, planes);
    if (*isFlat && tolerances->accurateButSlow) {
        planes->size = 0;
        Vectors unused;
        unused.items = nullptr;
        unused.size = 0;
        unused.capacityAndFlags = havok::kArrayDontFree;
        BuildPlanarConvexHull(flatPlane, usedVertices->items, usedVertices->size, &unused, planes);
        havok::FreeArray<(int)sizeof(__m128)>(unused);
    }
    SortAndWeld(tolerances, planes);
    *result = true;
    return result;
}
